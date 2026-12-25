// som.hpp : Atmospheric Kerala temple mystery score + coin chimes, heavy vault door, dramatic pauses & courtroom gavel
#pragma once
#include <som.hpp>

namespace audio {
inline void som(Mesa& M) {
  M.pancadas = {{22, 4, .35}, {350, 4, .35}, {1028, 6, .55}, {1105, 4, .40}, {1385, 6, .55}, {1652, 6, .55}, {1898, 4, .40}, {2272, 4, .35}, {2415, 5, .45}, {2678, 5, .50}};
  M.cam = -13;

  auto& X = M.X;
  // Soft Kerala breeze outdoors & deep quiet stone chamber rumble indoors
  X.amb(norm(vento(5.0, 1)), 0, 462, -29);
  X.amb(norm(vento(5.0, 7)), 1286, 1586, -29);
  X.amb(norm(vento(5.0, 12)), 816, 1306, -30);
  X.amb(norm(vento(5.0, 15)), 1566, 1844, -28);
  X.amb(norm(vento(5.0, 21)), 2530, 2817, -28);

  // Hooks & spice trade
  X(pop(460, 1240), 22, -13, 0);
  X(moeda_gira(.6, 2), 355, -14, .1);
  X(moeda(.7, 3200, 1), 500, -14, .15);

  // Vault A unlock & golden reveal!
  X(tinido(2400, .5, 1), 895, -14, 0);
  X(baque(.4, 110, 1015), 1015, -13, 0);
  X(espanto(.85, 3, 22), 1028, -14, 0);
  X(brilho_({"E5", "G#5", "B5", "E6", "G#6"}, .048, 1.4), 1032, -13, 0);
  X(moeda_gira(.7, 5), 1112, -13, -.15);
  X(moeda_gira(.7, 8), 1192, -13, .15);
  X(brilho_({"C6", "E6", "G6", "C7"}, .045, 1.3), 1385, -12, 0);
  X(aplauso(1.5, 4, 80), 1390, -18, 0);

  // Vault B mystery reveal & opposition
  X(baque(.65, 58, 1652), 1652, -10, 0);
  X(sino(52, 2.2), 1655, -13, 0);
  X(estalo(280, 620, .14), 1898, -14, -.15);

  // 1990 / 2002 audit twist & 2020 gavel
  X(papel(.42, 4), 2165, -18, -.1);
  X(pop(460, 1180), 2190, -13, 0);
  X(brilho_({"F5", "A5", "C6", "F6"}, .045, 1.0), 2272, -14, .1);
  X(baque(.38, 125, 2415), 2415, -10, 0);

  // Closing mystery chime
  X(sino(55, 2.6), 2678, -13, 0);

  // Mysterious golden pulse score (14 frames/beat ≈ 128 BPM)
  auto& m = M.musica(14, 4);
  m.mudo.push_back({1005, 1027}); // dramatic hush right before "they froze!"
  m.mudo.push_back({1620, 1650}); // dramatic hush right before "Vault B."
  const char* baixos[] = {"E3", "C3", "D3", "B2", "E3", "G3", "A2", "B2"};
  const char* acordes[] = {"E4 G4 B4", "C4 E4 G4", "D4 F#4 A4", "B3 D#4 F#4", "E4 G4 B4", "G4 B4 D5", "A3 C4 E4", "B3 D#4 F#4"};
  for (int i = 0; i < 198; i++) {
    int c = (i / 4) % 8;
    bool mist = (i >= 112 && i < 130) || (i >= 180); // Vault B mystery tension
    bool ouro = (i >= 76 && i < 112);               // Vault A gold wonder!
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
