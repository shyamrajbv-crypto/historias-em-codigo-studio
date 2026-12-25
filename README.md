# Histórias em Código Studio (GitHub Actions Rendering)

Parallel GitHub Actions rendering pipeline for the [paullabs/historias-em-codigo](https://github.com/paullabs/historias-em-codigo) C++20 2D-in-3D animation engine.

- **`engine/`**: C++20 engine, fonts, textures, wipe transitions, and `historia.sh` (with `ONLY_SCENE` env var support for parallel per-scene matrix rendering).
- **`stories/eiffel-scam/`**: *"The Man Who Sold the Eiffel Tower"* (1925, Victor Lustig) — 8 scenes (`A`–`H`), English `edge-tts` narration with frame-accurate word captions and lip-sync envelope.
- **`.github/workflows/render.yml`**: Supports `prova`, `rascunho`, and `final` modes. `rascunho` and `final` fan out across all scenes in parallel runners, then assemble with FFmpeg + synthesized music/SFX + `-14 LUFS` audio + contact sheet.
