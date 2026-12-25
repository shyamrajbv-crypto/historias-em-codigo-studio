// som.hpp : Atmospheric Kerala temple mystery score + opening hook chime + exact voice-synced SFX (NQ = 2879)
#pragma once
#include <som.hpp>

namespace audio {
inline void som(Mesa& M) {
  M.pancadas = {{12, 4, .35}, {104, 4, .35}, {440, 4, .35}, {1116, 6, .55}, {1168, 4, .40}, {1438, 6, .55}, {1712, 6, .55}, {1958, 4, .40}, {2350, 4, .35}, {2480, 5, .45}, {2740, 5, .50}};
  M.cam = -13;

  auto& X = M.X;
  // Soft Kerala breeze outdoors & quiet stone chamber rumble indoors
  X.amb(norm(vento(5.0, 1)), 0, 552, -29);
  X.amb(norm(vento(5.0, 7)), 1349, 1649, -29);
  X.amb(norm(vento(5.0, 12)), 878, 1369, -30);
  X.amb(norm(vento(5.0, 15)), 1629, 1906, -28);
  X.amb(norm(vento(5.0, 21)), 2593, 2878, -28);

  // Opening hook chime + pop!
  X(pop(520, 1380), 8, -12, 0);
  X(brilho_({"E5", "B5", "E6"}, .045, .85), 14, -14, .1);

  // Intro 2011 & spice trade
  X(pop(460, 1240), 104, -13, 0);
  X(moeda_gira(.6, 2), 448, -14, .1);
  X(moeda(.7, 3200, 1), 590, -14, .15);

  // Vault A unlock & golden reveal!
  X(tinido(2400, .5, 1), 965, -14, 0);
  X(baque(.4, 110, 1085), 1085, -13, 0);
  X(espanto(.85, 3, 22), 1116, -14, 0);
  X(brilho_({"E5", "G#5", "B5", "E6", "G#6"}, .048, 1.4), 1120, -13, 0);
  X(moeda_gira(.7, 5), 1175, -13, -.15);
  X(moeda_gira(.7, 8), 1255, -13, .15);
  X(brilho_({"C6", "E6", "G6", "C7"}, .045, 1.3), 1438, -12, 0);
  X(aplauso(1.5, 4, 80), 1444, -18, 0);

  // Vault B mystery reveal & opposition
  X(baque(.65, 58, 1712), 1712, -10, 0);
  X(sino(52, 2.2), 1715, -13, 0);
  X(estalo(280, 620, .14), 1958, -14, -.15);

  // 1990 / 2002 audit twist & 2020 gavel
  X(papel(.42, 4), 2235, -18, -.1);
  X(pop(460, 1180), 2265, -13, 0);
  X(brilho_({"F5", "A5", "C6", "F6"}, .045, 1.0), 2350, -14, .1);
  X(baque(.38, 125, 2480), 2480, -10, 0);

  // Closing mystery chime
  X(sino(55, 2.6), 2740, -13, 0);

  // Mysterious golden pulse score (14 frames/beat ≈ 128 BPM)
  auto& m = M.musica(14, 4);
  m.mudo.push_back({1090, 1114}); // dramatic hush right before "they froze!"
  m.mudo.push_back({1682, 1710}); // dramatic hush right before "Vault B."
  const char* baixos[] = {"E3", "C3", "D3", "B2", "E3", "G3", "A2", "B2"};
  const char* acordes[] = {"E4 G4 B4", "C4 E4 G4", "D4 F#4 A4", "B3 D#4 F#4", "E4 G4 B4", "G4 B4 D5", "A3 C4 E4", "B3 D#4 F#4"};
  for (int i = 0; i < 204; i++) {
    int c = (i / 4) % 8;
    bool mist = (i >= 116 && i < 134) || (i >= 184); // Vault B mystery tension
    bool ouro = (i >= 80 && i < 116);               // Vault A gold wonder!
    m.toca("baixo", baixo, i, baixos[c], .58, mist ? .70 : .86, mist ? -16 : (ouro ? -12 : -14));
    if (!mist) m.ac("dedo", pizz, i + .5, acordes[c], .28, como(.75, ouro ? -15 : -17, .2));
    if (!mist) m.toca("perc", bumbo, i, {}, 0, i % 2 ? .40 : .70, ouro ? -14 : -16);
    if (ouro && i % 4 == 0) m.ac("cel", celesta, i, acordes[c], .55, como(.7, -19, .3));
  }
  m.mel("sopro", assobio, 0,
        "E4:.5! G4:.5 B4:1! A4:.5 G4:.5 F#4:1! E4:.5 F#4:.5 G4:1! F#4:.5 E4:.5 D4:1! "
        "E4:.5! G4:.5 B4:1! D5:.5 B4:.5 A4:1! G4:.5 F#4:.5 E4:1! F#4:.5 B4:.5 E4:1.5!",
        como(.95, -20, .1, -8), 1);
}
}  // namespace audio
