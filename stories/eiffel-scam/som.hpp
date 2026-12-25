// som.hpp : playful Parisian pizzicato/accordion-style score + frame-accurate SFX + voice ducking
#pragma once
#include <som.hpp>

namespace audio {
inline void som(Mesa& M) {
  M.pancadas = {{50, 4, .35}, {331, 4.5, .40}, {497, 5, .45}, {558, 4, .35}, {747, 5, .50}};
  M.cam = -13;

  auto& X = M.X;
  // Ambient wind outdoors, soft hall silence indoors
  X.amb(norm(vento(4.0, 1)), 0, 197, -29);
  X.amb(norm(vento(4.0, 5)), 513, 615, -28);
  X.amb(norm(vento(4.0, 9)), 595, 697, -27);
  X.amb(norm(vento(4.0, 13)), 677, 788, -29);

  // Scene A: hook pop & paper snap
  X(pop(460, 1280), 50, -12, .1);
  X(papel(.35, 2), 81, -18, -.1);

  // Scene B: newspaper rustle & coin ping
  X(papel(.4, 5), 112, -19, 0);
  X(tinido(2800, .45, 3), 152, -15, .2);

  // Scene C: secret meeting papers, gasp on "tear it down"
  X(papel(.45, 8), 192, -17, -.2);
  X(pop(340, 960), 318, -14, .1);
  X(espanto(.8, 2, 22), 331, -15, .15);

  // Scene D: skeptical "?" pop
  X(estalo(260, 620, .12), 424, -14, -.1);

  // Scene E: chest opens, shiny coins + bribe chime
  X(baque(.3, 140, 4), 468, -17, 0);
  X(moeda_gira(.55, 2), 486, -13, .1);
  X(brilho_({"E5", "G#5", "B5", "E6"}, .045, 1.0), 497, -14, 0);

  // Scene F: cash clink & fast cartoon escape whoosh
  X(moeda(.7, 3200, 1), 558, -12, -.15);
  X(moeda(.6, 3600, 3), 564, -14, -.05);
  X(passa(.45, .16, 400, 2200, .7, 4), 587, -12, .35);
  for (int q = 582; q < 612; q += 6) X(baque(.16, 120, q), q, -22, .25);

  // Scene G: nervous police beat & zip away
  X(pop(320, 680), 636, -16, -.3);
  X(estalo(420, 220, .14), 670, -17, .3);

  // Scene H: cheeky finale chime & ta-da!
  X(pop(480, 1380), 747, -12, 0);
  X(brilho_({"C6", "E6", "G6", "C7"}, .045, 1.2), 750, -14, .1);

  // Playful Parisian waltz-bounce groove (14 frames/beat ≈ 128 BPM)
  auto& m = M.musica(14, 4);
  const char* baixos[] = {"C3", "G2", "A2", "F2", "C3", "G2", "F2", "G2"};
  const char* acordes[] = {"E4 G4 C5", "D4 G4 B4", "E4 A4 C5", "F4 A4 C5", "E4 G4 C5", "D4 G4 B4", "F4 A4 C5", "F4 G4 B4"};
  for (int i = 0; i < 54; i++) {
    int c = (i / 4) % 8;
    bool tenso = (i >= 42 && i < 48); // night police tension
    m.toca("baixo", baixo, i, tenso ? (i % 2 ? "C3" : "A2") : baixos[c], .55, .85, tenso ? -15 : -13);
    if (!tenso) m.ac("dedo", pizz, i + .5, acordes[c], .28, como(.75, -17, .2));
    m.toca("perc", bumbo, i, {}, 0, i % 2 ? .42 : .72, tenso ? -18 : -16);
  }
  m.mel("sopro", assobio, 0,
        "G4:.5! A4:.5 G4:.5 E4:.5 C5:1! B4:.5 A4:.5 G4:1! F4:.5 G4:.5 A4:1! G4:.5 E4:.5 D4:1! "
        "G4:.5! A4:.5 C5:.5 D5:.5 E5:1! D5:.5 C5:.5 A4:1! G4:.5 F4:.5 E4:1! D4:.5 G4:.5 C5:1.5!",
        como(.95, -20, .1, -8), 1);
}
}  // namespace audio
