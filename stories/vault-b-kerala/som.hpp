// som.hpp : Atmospheric Kerala temple mystery score (gentler music bed, -5 dB) + 4s hook + exact voice-synced SFX (NQ = 2909)
#pragma once
#include <som.hpp>

namespace audio {
inline void som(Mesa& M) {
  M.pancadas = {{12, 4, .35}, {134, 4, .35}, {470, 4, .35}, {1146, 6, .55}, {1198, 4, .40}, {1468, 6, .55}, {1742, 6, .55}, {1988, 4, .40}, {2380, 4, .35}, {2510, 5, .45}, {2770, 5, .50}};
  M.cam = -18;  // lowered music bed so narration cuts through effortlessly!

  auto& X = M.X;
  // Soft Kerala breeze outdoors & quiet stone chamber rumble indoors
  X.amb(norm(vento(5.0, 1)), 0, 582, -32);
  X.amb(norm(vento(5.0, 7)), 1379, 1679, -32);
  X.amb(norm(vento(5.0, 12)), 908, 1399, -33);
  X.amb(norm(vento(5.0, 15)), 1659, 1936, -31);
  X.amb(norm(vento(5.0, 21)), 2623, 2908, -31);

  // Opening 4s hook chime + pop!
  X(pop(520, 1380), 8, -13, 0);
  X(brilho_({"E5", "B5", "E6"}, .045, .85), 14, -15, .1);

  // Intro 2011 & spice trade
  X(pop(460, 1240), 134, -14, 0);
  X(moeda_gira(.6, 2), 478, -15, .1);
  X(moeda(.7, 3200, 1), 620, -15, .15);

  // Vault A unlock & golden reveal!
  X(tinido(2400, .5, 1), 995, -15, 0);
  X(baque(.4, 110, 1115), 1115, -14, 0);
  X(espanto(.85, 3, 22), 1146, -15, 0);
  X(brilho_({"E5", "G#5", "B5", "E6", "G#6"}, .048, 1.4), 1150, -14, 0);
  X(moeda_gira(.7, 5), 1205, -14, -.15);
  X(moeda_gira(.7, 8), 1285, -14, .15);
  X(brilho_({"C6", "E6", "G6", "C7"}, .045, 1.3), 1468, -13, 0);
  X(aplauso(1.5, 4, 80), 1474, -20, 0);

  // Vault B mystery reveal & opposition
  X(baque(.65, 58, 1742), 1742, -11, 0);
  X(sino(52, 2.2), 1745, -14, 0);
  X(estalo(280, 620, .14), 1988, -15, -.15);

  // 1990 / 2002 audit twist & 2020 gavel
  X(papel(.42, 4), 2265, -19, -.1);
  X(pop(460, 1180), 2295, -14, 0);
  X(brilho_({"F5", "A5", "C6", "F6"}, .045, 1.0), 2380, -15, .1);
  X(baque(.38, 125, 2510), 2510, -11, 0);

  // Closing mystery chime
  X(sino(55, 2.6), 2770, -14, 0);

  // Subtle mysterious golden underscore (14 frames/beat ≈ 128 BPM, lowered ~5 dB)
  auto& m = M.musica(14, 4);
  m.mudo.push_back({1120, 1144}); // dramatic hush right before "they froze!"
  m.mudo.push_back({1712, 1740}); // dramatic hush right before "Vault B."
  const char* baixos[] = {"E3", "C3", "D3", "B2", "E3", "G3", "A2", "B2"};
  const char* acordes[] = {"E4 G4 B4", "C4 E4 G4", "D4 F#4 A4", "B3 D#4 F#4", "E4 G4 B4", "G4 B4 D5", "A3 C4 E4", "B3 D#4 F#4"};
  for (int i = 0; i < 206; i++) {
    int c = (i / 4) % 8;
    bool mist = (i >= 118 && i < 136) || (i >= 186); // Vault B mystery tension
    bool ouro = (i >= 82 && i < 118);               // Vault A gold wonder!
    m.toca("baixo", baixo, i, baixos[c], .58, mist ? .70 : .86, mist ? -22 : (ouro ? -18 : -20));
    if (!mist) m.ac("dedo", pizz, i + .5, acordes[c], .28, como(.75, ouro ? -21 : -23, .2));
    if (!mist) m.toca("perc", bumbo, i, {}, 0, i % 2 ? .40 : .70, ouro ? -20 : -22);
    if (ouro && i % 4 == 0) m.ac("cel", celesta, i, acordes[c], .55, como(.7, -24, .3));
  }
  m.mel("sopro", assobio, 0,
        "E4:.5! G4:.5 B4:1! A4:.5 G4:.5 F#4:1! E4:.5 F#4:.5 G4:1! F#4:.5 E4:.5 D4:1! "
        "E4:.5! G4:.5 B4:1! D5:.5 B4:.5 A4:1! G4:.5 F#4:.5 E4:1! F#4:.5 B4:.5 E4:1.5!",
        como(.95, -25, .1, -8), 1);
}
}  // namespace audio
