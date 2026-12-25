// plano.hpp : 8 crisp scenes (A-H), continuous camera, rack focus, impacts, and directional object wipes.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"

const int NQ = 789;   // 25.51s edge-tts narration + 0.8s tail at 30 fps

inline vector<Clipe> cenas() {
  const Tons dia{.csombra = "#52365E", .esc = "#78629E", .luz = "#FFECC2", .ar = {"#DCE6F4", 35, 360, .42}, .florada = .24, .vinheta = .20};
  const Tons sala{.csombra = "#42244A", .esc = "#6A4E86", .luz = "#FFE0AA", .ar = {"#D8BFA8", 18, 65, .20}, .florada = .22, .vinheta = .28};
  const Tons por{.csombra = "#642E54", .esc = "#8A5492", .luz = "#FFD69E", .ar = {"#F0A884", 28, 320, .42}, .florada = .26, .vinheta = .22};
  const Tons noite{.csombra = "#262854", .esc = "#4E589E", .luz = "#FFDCA0", .ar = {"#5468C4", 20, 260, .44}, .florada = .24, .vinheta = .28};

  return {
    // A: 1925 Paris street — hook: Lustig points at Eiffel Tower ("FOR SALE!")
    {.nome = "A", .q0 = 0, .q1 = 110,
     .cam = {{0, {-1.9, -2.6, .68}, {-.25, .6, 1.35}, 1060},
             {42, {-1.0, -3.1, 1.05}, {.10, .8, 1.65}, 1180},
             {76, {.85, -3.6, 1.15}, {.15, 2.2, 2.40}, 1120},
             {110, {1.75, -3.2, 1.55}, {.20, .8, 1.35}, 1220}},
     .sol = SOL_DIA, .tons = dia, .treme = {{50, .022, 5}},
     .fo = {{0, 2.1}, {24, 3.3}, {74, 4.2}, {110, 3.6}},
     .mundo = lugar_A, .cena = cena_A},

    // B: Closer Paris angle — Lustig reads Paris can't afford to paint it
    {.nome = "B", .q0 = 90, .q1 = 197,
     .cam = {{90, {1.65, -2.4, 1.35}, {-.10, .5, 1.25}, 1220},
             {132, {.45, -2.5, 1.15}, {.05, .5, 1.30}, 1340},
             {168, {-1.15, -2.7, 1.05}, {.05, .6, 1.25}, 1280},
             {197, {-2.15, -2.9, 1.40}, {.10, .7, 1.20}, 1200}},
     .sol = SOL_DIA, .tons = dia, .treme = {{152, .016, 4}},
     .fo = {{90, 2.2}, {122, 3.0}, {165, 3.1}, {197, 3.4}},
     .mundo = lugar_B, .cena = cena_B},

    // C: Hôtel de Crillon gallery — forged papers & "France wants to tear it down"
    {.nome = "C", .q0 = 177, .q1 = 367,
     .cam = {{177, {-3.0, -2.6, 1.55}, {-.25, 1.0, 1.25}, 1160},
             {232, {-1.5, -3.1, 1.35}, {-.10, 1.0, 1.25}, 1240},
             {288, {.85, -3.2, 1.20}, {.0, 1.0, 1.30}, 1280},
             {330, {2.05, -2.7, 1.45}, {.10, 1.0, 1.25}, 1320},
             {367, {1.35, -2.4, 1.30}, {.55, 1.0, 1.25}, 1340}},
     .sol = {-.35, .55, -.75}, .tons = sala, .treme = {{331, .025, 5}},
     .fo = {{177, 2.9}, {225, 3.8}, {310, 3.9}, {367, 3.4}},
     .mundo = lugar_C, .cena = cena_C},

    // D: Low-angle close-up — André Poisson doubts the story
    {.nome = "D", .q0 = 347, .q1 = 469,
     .cam = {{347, {2.15, -2.1, .95}, {.15, .8, 1.25}, 1260},
             {392, {.95, -2.25, .85}, {.25, .8, 1.30}, 1380},
             {430, {-.55, -2.35, 1.00}, {.10, .9, 1.28}, 1340},
             {469, {-.15, -2.05, 1.55}, {.0, 1.1, 1.15}, 1280}},
     .sol = {-.35, .55, -.75}, .tons = sala, .treme = {{424, .018, 4}},
     .fo = {{347, 2.3}, {385, 3.0}, {426, 3.0}, {469, 3.2}},
     .mundo = lugar_D, .cena = cena_D},

    // E: Tight angle on opening bribe chest & coins — Poisson flips from doubt to delight
    {.nome = "E", .q0 = 449, .q1 = 533,
     .cam = {{449, {1.55, -1.75, 1.20}, {.0, 1.2, .95}, 1280},
             {482, {.55, -1.85, .95}, {-.05, 1.2, 1.05}, 1360},
             {504, {-.65, -2.05, .90}, {.0, 1.1, 1.15}, 1380},
             {533, {-1.45, -2.25, 1.25}, {.05, 1.0, 1.15}, 1260}},
     .sol = {-.35, .55, -.75}, .tons = sala, .treme = {{497, .028, 6}},
     .fo = {{449, 2.5}, {480, 3.1}, {499, 3.0}, {533, 3.2}},
     .mundo = lugar_E, .cena = cena_E},

    // F: Golden sunset — Poisson pays & Lustig sprints off right!
    {.nome = "F", .q0 = 513, .q1 = 615,
     .cam = {{513, {-2.1, -3.1, 1.25}, {-.15, .7, 1.20}, 1200},
             {556, {-.55, -3.0, 1.10}, {.05, .7, 1.22}, 1300},
             {586, {1.25, -3.2, 1.15}, {.55, .8, 1.20}, 1240},
             {615, {2.85, -3.4, 1.35}, {1.25, .8, 1.20}, 1160}},
     .sol = SOL_POR, .tons = por, .treme = {{558, .025, 5}, {587, .020, 4}},
     .fo = {{513, 3.2}, {556, 3.6}, {590, 3.8}, {615, 4.0}},
     .mundo = lugar_F, .cena = cena_F},

    // G: Readable night street — police waiting, Poisson sweating & staying silent
    {.nome = "G", .q0 = 595, .q1 = 697,
     .cam = {{595, {-1.9, -2.9, 1.25}, {.10, .8, 1.22}, 1220},
             {632, {-.35, -2.7, 1.00}, {.18, .8, 1.25}, 1330},
             {668, {1.20, -2.6, 1.12}, {.30, .8, 1.25}, 1320},
             {697, {1.80, -3.1, 1.55}, {.25, 1.0, 1.20}, 1220}},
     .sol = SOL_NOI, .tons = noite, .treme = {{636, .016, 4}},
     .fo = {{595, 3.4}, {628, 3.4}, {668, 3.4}, {697, 3.8}},
     .mundo = lugar_G, .cena = cena_G},

    // H: Bright morning twist — Lustig comes back & tries selling it again!
    {.nome = "H", .q0 = 677, .q1 = 788,
     .cam = {{677, {-2.2, -3.1, 1.10}, {-.10, .8, 1.25}, 1180},
             {716, {-.35, -2.6, 1.00}, {.05, .8, 1.32}, 1340},
             {748, {.95, -2.9, 1.15}, {.10, 1.2, 1.55}, 1240},
             {788, {2.30, -5.2, 2.20}, {.15, 5.0, 2.80}, 1080}},
     .sol = SOL_DIA, .tons = dia, .treme = {{747, .024, 5}},
     .fo = {{677, 3.0}, {715, 3.1}, {748, 3.6}, {788, 6.2}},
     .mundo = lugar_H, .cena = cena_H},
  };
}

inline vector<Emenda> trocas() {
  return {
    {"A", "B", 100,  1,  0, "poste"},
    {"B", "C", 187,  1,  0, "cortina"},
    {"C", "D", 357, -1,  0, "coluna"},
    {"D", "E", 459,  0, -1, "viga"},
    {"E", "F", 523,  1,  0, "caixotes"},
    {"F", "G", 605,  1,  0, "poste"},
    {"G", "H", 687,  0,  1, "tijolo"},
  };
}
