// som.hpp : Cinematic maritime adventure score + cannons, crowds, coin chimes & twist pause
#pragma once
#include <som.hpp>

namespace audio {
inline void som(Mesa& M) {
  M.pancadas = {{166, 4, .35}, {478, 4, .35}, {846, 6, .55}, {922, 4, .35}, {1038, 5, .45}, {1524, 6, .50}, {1564, 4, .40}, {1774, 5, .45}, {1872, 4, .40}, {2345, 5, .50}};
  M.cam = -13;

  auto& X = M.X;
  // Sea breeze outdoors, hush indoors & night tomb
  X.amb(norm(vento(5.0, 2)), 0, 1230, -28);
  X.amb(norm(vento(5.0, 7)), 1588, 1826, -28);
  X.amb(norm(vento(5.0, 11)), 1958, 2406, -27);

  // Hooks & spice trade
  X(pop(440, 1220), 20, -13, 0);
  X(pop(380, 1120), 166, -13, .1);
  X(moeda_gira(.55, 3), 225, -14, .1);

  // Threat & fishing boats comeback
  X(estalo(240, 520, .14), 478, -13, -.2);
  X(pop(480, 1340), 692, -13, .1);
  for (int q = 752; q < 816; q += 11) X(pop(310 + q % 5 * 45, 540), q, -20, q % 2 ? -.3 : .3);

  // Big mistake & Colachel cannon battle!
  X(explode(1.4, 3), 846, -10, .15);
  X(explode(1.5, 5), 922, -11, -.2);
  X(explode(1.6, 8), 1018, -10, .2);
  X(explode(1.8, 12), 1038, -9, 0);
  X(espanto(.9, 4, 24), 1096, -15, 0);

  // Offer twist (quiet hush before "Work for me")
  X(papel(.4, 6), 1460, -18, -.2);
  X(pop(400, 1080), 1524, -12, -.1);
  X(brilho_({"E5", "G#5", "B5", "E6"}, .045, 1.0), 1564, -13, .2);

  // Modernized cannon test & royal promotion
  X(explode(1.5, 15), 1774, -10, .25);
  X(viva(1.4, 4, 28), 1872, -15, 0);
  X(aplauso(1.8, 5, 85), 1876, -16, 0);
  X(brilho_({"C6", "E6", "G6", "C7"}, .045, 1.2), 1874, -14, .1);

  // Finale celebration
  X(viva(1.6, 8, 30), 2345, -14, 0);
  X(brilho_({"C6", "E6", "G6", "C7"}, .045, 1.3), 2348, -13, 0);

  // Driving adventure score (14 frames/beat ≈ 128 BPM)
  auto& m = M.musica(14, 4);
  m.mudo.push_back({1502, 1523}); // dramatic pause right before "Work for me."!
  const char* baixos[] = {"D3", "C3", "A#2", "A2", "D3", "F3", "G3", "A2"};
  const char* acordes[] = {"D4 F4 A4", "C4 E4 G4", "A#3 D4 F4", "A3 C#4 E4", "D4 F4 A4", "F4 A4 C5", "G4 A#4 D5", "A3 C#4 E4"};
  for (int i = 0; i < 168; i++) {
    int c = (i / 4) % 8;
    bool noite_t = (i >= 150 && i < 158); // solemn twilight tomb
    bool batalha = (i >= 62 && i < 78);
    m.toca("baixo", baixo, i, baixos[c], .58, batalha ? .98 : .82, noite_t ? -18 : (batalha ? -11 : -13));
    if (!noite_t) m.ac("dedo", pizz, i + .5, acordes[c], .28, como(.75, batalha ? -15 : -17, .2));
    if (!noite_t) m.toca("perc", bumbo, i, {}, 0, batalha ? .95 : (i % 2 ? .42 : .72), batalha ? -12 : -16);
    if (batalha && i % 2 == 1) m.toca("perc", caixa_, i, {}, 0, .65, -15);
  }
  m.mel("sopro", fagote, 0,
        "D4:.5! F4:.5 A4:1! G4:.5 F4:.5 E4:1! D4:.5 E4:.5 F4:1! E4:.5 D4:.5 C4:1! "
        "D4:.5! F4:.5 A4:1! C5:.5 A4:.5 G4:1! F4:.5 G4:.5 A4:1! G4:.5 E4:.5 D4:1.5!",
        como(.95, -20, .1, -8), 1);
}
}  // namespace audio
