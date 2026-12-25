// lugares.hpp : Paris 1925 (morning, cafe street, Hotel de Crillon gallery, sunset scam, readable night police street, return)
#pragma once
#include "historia.hpp"

const V3 SOL_DIA{-.55, .48, -.68};
const V3 SOL_POR{-.68, .58, -.44};
const V3 SOL_NOI{-.42, .52, -.74};

inline void rua_paris(Mundo& m, const string& ceu, double rot, const V3& sol, double forca_sol, const string& cor_sol, const string& amb, double forca_amb, const string& chao_amb, const string& tint_chao, const Nevoa& neb) {
  m.ceu(ceu, {.amb = amb, .forca = forca_amb, .rot = rot, .chao = chao_amb});
  m.sol(sol, forca_sol, cor_sol);
  paris::chao(m, "paralele", .42, tint_chao, 900, neb, 1.05);
  paris::torre(m, {2.0, 128, 0}, .36, true);
  // Haussmann street corridor framing the Eiffel Tower without blocking it
  for (double y : {16., 44., 74., 102.}) {
    paris::predio(m, {-21, y, 0}, 15, 16, 15, .04, int(y) % 3 ? 1 : 2, y > 50 ? 2 : 1);
    paris::predio(m, {24, y + 6, 0}, 15, 16, 16, -.03, int(y) % 2 ? 2 : 1, y > 50 ? 2 : 1);
  }
  paris::bandeiras(m, {-13.5, 18, 8.8}, {16.5, 22, 8.8}, 14);
  paris::nuvens(m, {{-32, 165, 62, 52, 0}, {38, 185, 74, 58, 1}, {4, 210, 88, 62, 2}});
}

inline void lugar_A(Mundo& m) {
  rua_paris(m, "ceu4_paris", 20, SOL_DIA, 4.4, "#FFF0D0", "#82A6F4", .66, "#B89A84", "#EADAD0", {"#DCE6F4", 90, 620, .65});
  poste(m, {-5.5, 8.5, 0}, 4.6);
  poste(m, {6.5, 11.5, 0}, 4.6);
  // Foreground storytelling props out of focus
  caixote(m, {-1.22, -1.05, 0}, {.56, .42, .38}, .18);
  lampiao(m, {-1.18, -1.06, .38}, {}, 1.05);
  moedas(m, {.98, -1.15, 0}, {{0, 0, 8}, {.14, .03, 5}, {-.10, .06, 6}}, 1.55);
  frente(m, "verde", {{2.2, -.85, .65}, {-2.3, -.5, .55}}, 7);
}

inline void lugar_B(Mundo& m) {
  rua_paris(m, "ceu4_dia", 80, SOL_DIA, 4.5, "#FFE8BE", "#8AA8F2", .64, "#BA9478", "#EBD8C8", {"#E8DED2", 80, 560, .62});
  poste(m, {4.2, 7.2, 0}, 4.6);
  banco(m, {-2.6, 5.4, 0}, 1.8);
  // Foreground: antique crate + brass pocket watch/key hint
  caixote(m, {1.28, -1.0, 0}, {.54, .40, .34}, -.24);
  chave(m, {1.20, -1.02, .44}, {.4, .2, -.6}, 1.35);
  lampiao(m, {-1.45, -.75, 0}, {}, 1.10);
}

inline void sala_hotel(Mundo& m, bool quente) {
  m.ceu("ceu4_por", {.amb = quente ? "#9678A8" : "#8C78B4", .forca = .48, .rot = 0, .chao = "#6A4842"});
  m.sol({-.35, .55, -.75}, 1.6, "#FFE6B8");
  galeria(m, 14, 4.0, 5.6, false, "damasco");
  quadros(m, {
      {-2.55, 2.55, 1.35, .95, {"ceu4_paris", {.10, .25, .85, .85}}},
      {0.0, 2.65, 1.55, 1.05, {"ceu4_por", {.10, .25, .90, .85}}},
      {2.55, 2.55, 1.35, .95, {"ceu4_dia", {.15, .30, .85, .85}}},
  }, 3.94);
  corda(m, {-2.2, -.7, .8, 2.3}, 3.15);
  banco(m, {3.0, 1.1, 0}, 1.5);
  // Warm interior chandelier key lights
  m.luz({0, .4, 3.8}, 115, "#FFE0A8", 12, true);
  m.luz({-2.8, 1.2, 3.0}, 55, "#FFD294", 9, false);
  m.luz({2.8, 1.2, 3.0}, 55, "#FFE8C8", 9, false);
}

inline void lugar_C(Mundo& m) {
  sala_hotel(m, false);
  caixote(m, {-1.65, -.70, 0}, {.50, .38, .34}, .25);
  lampiao(m, {-1.62, -.72, .34}, {}, 1.0);
}

inline void lugar_D(Mundo& m) {
  sala_hotel(m, true);
  caixote(m, {1.55, -.65, 0}, {.50, .38, .34}, -.28);
  lupa(m, {1.50, -.68, .44}, {.3, .1, -.5}, 1.15);
}

inline void lugar_E(Mundo& m) {
  sala_hotel(m, true);
  // Wooden bribe chest opening right on the "bribe" beat!
  bau(m, {-.05, 1.45, 0}, 0, [](double q) { return -1.65 * suav((q - 466) / 18); }, .78);
  moedas(m, {-.05, 1.32, .06}, {{0, 0, 14}, {.16, .04, 10}, {-.16, .02, 12}, {.05, -.12, 8}}, 1.55);
  m.luz({-.05, 1.1, .95}, 65, "#FFD25E", 4.5, false);
  lampiao(m, {1.25, -.45, 0}, {}, 1.05);
}

inline void lugar_F(Mundo& m) {
  // Golden sunset Paris street as Lustig bolts with the cash!
  rua_paris(m, "ceu4_por", 125, SOL_POR, 4.8, "#FFC288", "#946CA8", .62, "#A85E48", "#DFC2AE", {"#EFA488", 65, 480, .68});
  poste(m, {-4.8, 7.2, 0}, 4.6);
  poste(m, {5.5, 9.5, 0}, 4.6);
  caixote(m, {-1.35, -1.0, 0}, {.52, .40, .36}, .2);
  moedas(m, {1.15, -.95, 0}, {{0, 0, 9}, {.13, -.04, 6}, {-.10, .05, 7}}, 1.5);
  frente(m, "seco", {{2.2, -.75, .55}, {-2.2, -.5, .50}}, 12);
}

inline void lugar_G(Mundo& m) {
  // True readable night Paris street — warm streetlamp glow vs cool moonlit blue!
  rua_paris(m, "ceu4_noite", 160, SOL_NOI, 2.1, "#B8CCFF", "#5468F0", .95, "#5A5A9C", "#787AAA", {"#4B5AA8", 38, 360, .66});
  poste(m, {-1.9, 2.6, 0}, 4.4);
  m.luz({-1.6, 2.2, 3.6}, 88, "#FFD078", 9.0, true);
  m.luz({1.1, .9, 2.4}, 42, "#FFDCA0", 6.5, false);
  lampiao(m, {1.35, -.85, 0}, {}, 1.05);
}

inline void lugar_H(Mundo& m) {
  // Bright triumphant morning — Lustig returns for round two!
  rua_paris(m, "ceu4_paris", 30, SOL_DIA, 4.6, "#FFF2D2", "#84A8F8", .68, "#BC9C84", "#EDE0D4", {"#E0EAF8", 90, 620, .66});
  poste(m, {-5.2, 9.0, 0}, 4.6);
  poste(m, {6.0, 10.5, 0}, 4.6);
  caixote(m, {-1.45, -1.0, 0}, {.56, .42, .38}, .15);
  lampiao(m, {-1.42, -1.02, .38}, {}, 1.08);
  moedas(m, {1.25, -.95, 0}, {{0, 0, 11}, {.14, .03, 7}, {-.10, .06, 9}}, 1.65);
  frente(m, "verde", {{2.4, -.9, .62}, {-2.4, -.65, .58}}, 19);
}
