#!/usr/bin/env python3
"""Generate som/voz.wav, som/tempo.json, and som/legendas.tsv for vault-b-kerala
using edge-tts with custom spoken pronunciations while preserving exact display captions.
"""
import asyncio
import json
import math
import pathlib
import re
import struct
import subprocess
import wave

import edge_tts

STORY = pathlib.Path(__file__).resolve().parent
SOM = STORY / "som"
VOICE = "en-US-AndrewNeural"
RATE = "+10%"
FPS = 30.0

# Exact display script (used for captions / legendas.tsv & roteiro.tsv)
DISPLAY_LINES = [
    "Did you know this about Padmanabhaswamy Temple in Kerala?",
    "In 2011, a retired police officer asked a court to check the locks on an ancient temple in Kerala.",
    "Nobody imagined what lay beneath Sree Padmanabhaswamy Temple in Thiruvananthapuram.",
    "For centuries, the kings of Travancore grew extraordinarily rich from the global spice trade.",
    "Instead of keeping it all as personal wealth, they placed it inside the temple as a sacred trust.",
    "In 2009, retired officer T. P. Sundararajan filed a petition calling for tighter security and transparency.",
    "So in 2011, a Supreme Court committee unlocked the underground stone vaults, labeled A through F.",
    "When their flashlights swept across Vault A, they froze.",
    "Stacked inside were solid gold crowns, diamond-studded necklaces, golden statues, and sacks of Roman and Venetian gold coins.",
    "Early estimates placed the treasure at around twenty-two billion dollars, not even counting its priceless historical value.",
    "Overnight, it became famous as the richest temple on Earth.",
    "Then the committee reached one last chamber: Vault B.",
    "Behind its heavy iron door, carved with two twin cobras, lay an inner sanctum nobody was allowed to open.",
    "The royal family and temple priests strongly opposed it, citing sacred tradition and legends of looming misfortune.",
    "Yet later audit records submitted by India's former auditor general revealed something unexpected.",
    "Parts of Vault B had actually been accessed in 1990 and 2002, with no catastrophe at all.",
    "In 2020, India's Supreme Court upheld the royal family's right to manage the temple, while keeping the inner vault restricted.",
    "All because one retired officer worried about the locks, Kerala uncovered a twenty-two-billion-dollar time capsule, and left its most mysterious door closed.",
]

# Spoken pronunciation overrides (applied ONLY to TTS text — NEVER to captions!)
PRONOUNCE_MAP = [
    (r"\bPadmanabhaswamy\b", "padhmanaabha swaami"),
    (r"\bTravancore\b", "traavankoor"),
    (r"\bT\.\s*P\.\s*Sundararajan\b", "teepee sundhara rajan"),
]

# Reverse display mapping when matching spoken WordBoundary tokens back to exact caption words
DISPLAY_FIXES = [
    (("padhmanaabha", "swaami"), "Padmanabhaswamy"),
    (("traavankoor",), "Travancore"),
    (("teepee", "sundhara", "rajan"), "T. P. Sundararajan"),
]


def to_spoken(text: str) -> str:
    s = text
    for pat, rep in PRONOUNCE_MAP:
        s = re.sub(pat, rep, s)
    return s


def norm_word(w: str) -> str:
    return re.sub(r"[^a-z0-9]", "", w.lower())


def remap_tokens(words):
    """Map spoken multi-token pronunciations back to exact display spelling & timestamps."""
    out = []
    i = 0
    while i < len(words):
        matched = False
        for seq, disp in DISPLAY_FIXES:
            n = len(seq)
            if i + n <= len(words) and all(norm_word(words[i + k][0]) == seq[k] for k in range(n)):
                # Preserve trailing punctuation from last spoken token if any
                tail_punct = re.sub(r"^[A-Za-z0-9'’-]+", "", words[i + n - 1][0])
                t0 = words[i][1]
                t1 = words[i + n - 1][2]
                if disp == "T. P. Sundararajan":
                    # Split cleanly so captions keep "T. P." + "Sundararajan" readable
                    tm = t0 + (t1 - t0) * 0.42
                    out.append(("T. P.", t0, tm))
                    out.append(("Sundararajan" + tail_punct, tm, t1))
                else:
                    out.append((disp + tail_punct, t0, t1))
                i += n
                matched = True
                break
        if not matched:
            out.append(words[i])
            i += 1
    return out


async def synthesize():
    SOM.mkdir(parents=True, exist_ok=True)
    # Write clean display roteiro.tsv
    (STORY / "roteiro.tsv").write_text("\n".join(DISPLAY_LINES) + "\n", encoding="utf-8")

    spoken_text = " ".join(to_spoken(line) for line in DISPLAY_LINES)
    print("Spoken preview (first 260 chars):")
    print(" ", spoken_text[:260])

    mp3_path = SOM / "_voz_raw.mp3"
    wav_path = SOM / "voz.wav"

    comm = edge_tts.Communicate(spoken_text, VOICE, rate=RATE, boundary="WordBoundary")
    audio_bytes = bytearray()
    raw_words = []  # (text, start_s, end_s)

    async for chunk in comm.stream():
        if chunk["type"] == "audio":
            audio_bytes.extend(chunk["data"])
        elif chunk["type"] == "WordBoundary":
            t0 = chunk["offset"] / 1e7
            t1 = (chunk["offset"] + chunk["duration"]) / 1e7
            txt = chunk["text"].strip()
            if txt:
                raw_words.append((txt, t0, t1))

    mp3_path.write_bytes(audio_bytes)
    subprocess.run(
        [
            "ffmpeg", "-y", "-loglevel", "error", "-i", str(mp3_path),
            "-ac", "1", "-ar", "48000", "-c:a", "pcm_s16le", str(wav_path),
        ],
        check=True,
    )
    mp3_path.unlink(missing_ok=True)

    # Read exact WAV duration & compute RMS lip-sync envelope (boca) at 30 fps
    with wave.open(str(wav_path), "rb") as wf:
        sr = wf.getframerate()
        nframes = wf.getnframes()
        raw = wf.readframes(nframes)
    samples = struct.unpack(f"<{nframes}h", raw)
    dur = nframes / sr
    nq = int(math.ceil(dur * FPS)) + 24  # +0.8s tail

    boca = []
    spf = sr / FPS
    rms_vals = []
    for q in range(nq):
        a = int(q * spf)
        b = min(nframes, int((q + 1) * spf))
        if b <= a:
            rms_vals.append(0.0)
        else:
            s2 = sum(samples[k] * samples[k] for k in range(a, b))
            rms_vals.append(math.sqrt(s2 / (b - a)) / 32768.0)
    peak = max(rms_vals) or 1.0
    for r in rms_vals:
        v = min(1.0, max(0.0, (r / peak - 0.06) / 0.55))
        boca.append(round(v, 3))

    # Match spoken words back to exact display punctuation/casing
    mapped = remap_tokens(raw_words)

    # Group display words into sentence-aligned falas & palavras
    # Simple exact alignment using DISPLAY_LINES word counts
    disp_words_all = []
    line_ranges = []
    for line in DISPLAY_LINES:
        ws = line.split()
        a = len(disp_words_all)
        disp_words_all.extend(ws)
        line_ranges.append((line, a, len(disp_words_all)))

    # Align mapped tokens to display words cleanly:
    # Since edge-tts WordBoundary strips punctuation, restore punctuation from display words!
    # Handle "T. P." token matching 2 display words ["T.", "P."]
    aligned = []  # (display_token, start_s, end_s)
    mi = 0
    di = 0
    while mi < len(mapped) and di < len(disp_words_all):
        mt, t0, t1 = mapped[mi]
        if mt == "T. P." and di + 1 < len(disp_words_all) and disp_words_all[di] == "T." and disp_words_all[di + 1] == "P.":
            aligned.append(("T. P.", t0, t1))
            mi += 1
            di += 2
            continue
        # Handle "twenty-two" or hyphenated/merged tokens cleanly
        dw = disp_words_all[di]
        if norm_word(mt) == norm_word(dw):
            aligned.append((dw, t0, t1))
            mi += 1
            di += 1
        else:
            # Check if display word is composed of multiple spoken tokens (e.g. "twenty-two-billion-dollar")
            acc = norm_word(mt)
            j = mi + 1
            while j < len(mapped) and len(acc) < len(norm_word(dw)):
                acc += norm_word(mapped[j][0])
                j += 1
            if acc == norm_word(dw):
                aligned.append((dw, t0, mapped[j - 1][2]))
                mi = j
                di += 1
            else:
                # Fallback: keep spoken token text
                aligned.append((mt, t0, t1))
                mi += 1
                di += 1
    while mi < len(mapped):
        aligned.append(mapped[mi])
        mi += 1

    # Print key sentence start frames for scene syncing!
    print(f"Duration: {dur:.3f} s -> NQ = {nq}")
    falas = []
    palavras = []
    cur_t = 0
    print("\n--- KEY SENTENCE TIMESTAMPS ---")
    for idx, (line, _, _) in enumerate(line_ranges):
        target_len = len(norm_word(line))
        start_idx = cur_t
        acc = 0
        while cur_t < len(aligned) and acc < target_len:
            acc += len(norm_word(aligned[cur_t][0]))
            cur_t += 1
        seg = aligned[start_idx:cur_t]
        if not seg:
            continue
        a_s, b_s = seg[0][1], seg[-1][2]
        falas.append([round(a_s, 3), round(b_s, 3), "", line])
        palavras.append([[w, round(s, 3)] for (w, s, _) in seg])
        print(f"  S{idx:02d}: q{int(round(a_s * FPS)):4d} - q{int(round(b_s * FPS)):4d}  ({a_s:6.2f}s - {b_s:6.2f}s)  {line[:65]}")

    # Build legendas.tsv (1 to 3 words per cue, clean frame boundaries)
    cues = []
    buf = []
    buf_chars = 0
    for idx, (w, s, e) in enumerate(aligned):
        buf.append((w, s, e))
        buf_chars += len(w)
        flush = False
        if len(buf) >= 3:
            flush = True
        elif buf_chars >= 14:
            flush = True
        elif w.endswith((".", "?", "!", ",", ":")):
            flush = True
        elif idx == len(aligned) - 1:
            flush = True
        if flush:
            txt = " ".join(x[0] for x in buf)
            cues.append([int(round(buf[0][1] * FPS)), txt])
            buf = []
            buf_chars = 0

    lines_tsv = []
    for i, (qf, txt) in enumerate(cues):
        qe = cues[i + 1][0] if i + 1 < len(cues) else nq
        if qe <= qf:
            qe = qf + 1
        lines_tsv.append(f"{qf}\t{qe}\t{txt}")
    (SOM / "legendas.tsv").write_text("\n".join(lines_tsv) + "\n", encoding="utf-8")

    tempo = {"falas": falas, "palavras": palavras, "boca": boca}
    (SOM / "tempo.json").write_text(json.dumps(tempo), encoding="utf-8")
    print(f"\nWrote {wav_path}, {SOM / 'legendas.tsv'} ({len(lines_tsv)} cues), {SOM / 'tempo.json'}")


if __name__ == "__main__":
    asyncio.run(synthesize())
