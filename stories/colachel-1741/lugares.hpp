// lugares.hpp : Historic Kerala / Travancore environments (1741 Colachel coast, pepper dock, laterite fort, teak royal hall, Udayagiri night tomb)
#pragma once
#include "historia.hpp"

const V3 SOL_KER{-.54, .46, -.70};
const V3 SOL_POR{-.70, .54, -.46};
const V3 SOL_NOI{-.40, .52, -.75};

// Reddish-terracotta Kerala laterite stone material
inline Tinta LATERITA() {
  return uma_vez("laterita", [] {
    return mtex("tijolo", {.45, .45}, {.alt = "tijolo", .fb = .6, .rug = .88, .esp = .10, .tinta = "#C46244", .mul = 1.05});
  });
}
inline Tinta PEDRA_ESCURA() {
  return uma_vez("pedra_esc", [] {
    return mtex("marmore", {.5, .5}, {.rug = .72, .esp = .18, .tinta = "#9E8D7C", .mul = .92});
  });
}
inline Tinta BRONZE_CANHAO() {
  return uma_vez("bronze_c", [] {
    return mat("#4E4A48", {.rug = .38, .met = .78, .esp = .65});
  });
}

// Simple 3D cannon barrel on wheeled timber carriage
inline No* canhao(Mundo& m, V3 p, double rot = 0, double s = 1) {
  No* v = m.vazio(p);
  v->l = lugar(p, {0, 0, rot}, {s, s, s});
  auto mad = uma_vez("mad_can", [] { return mtex("dormente", {.8, .8}, {.alt = "dormente_alt", .rug = .7, .tinta = "#8A5434", .mul = 1.25}); });
  auto br = BRONZE_CANHAO();
  // Carriage cheeks
  m.caixa({.12, 1.05, .42}, {-.26, 0, .38}, mad, {.bis = .02, .pai = v});
  m.caixa({.12, 1.05, .42}, {.26, 0, .38}, mad, {.bis = .02, .pai = v});
  m.caixa({.52, .85, .14}, {0, 0, .28}, mad, {.bis = .02, .pai = v});
  // Wheels
  for (double x : {-.36, .36}) {
    m.cil(.26, .10, {x, -.24, .26}, mad, {.r = {0, PI / 2, 0}, .pai = v, .n = 20});
    m.cil(.20, .09, {x, .32, .20}, mad, {.r = {0, PI / 2, 0}, .pai = v, .n = 18});
  }
  // Barrel pointing along -Y (or +Y with rot=PI)
  m.torno({{.16, -.55}, {.19, -.42}, {.15, .18}, {.12, .68}, {.15, .74}, {.01, .76}}, {0, .08, .66}, br, {.r = DEITA, .pai = v, .n = 24});
  return v;
}

// Laterite fort wall with merlons/battlements along X axis at y = wy
inline void forte_muro(Mundo& m, double y, double larg = 24, double alt = 3.8, int ameias = 9) {
  auto lt = LATERITA();
  auto top = uma_vez("lat_top", [] { return mat("#9E4D36", {.rug = .92}); });
  m.caixa({larg, 1.4, alt}, {0, y, alt / 2}, lt, {.bis = .06, .eixo = 0});
  m.caixa({larg + .3, 1.65, .28}, {0, y, alt}, top, {.bis = .04, .eixo = 0});
  double step = larg / ameias;
  for (int i = 0; i < ameias; i++) {
    double x = -larg / 2 + (i + .5) * step;
    m.caixa({step * .56, 1.42, .85}, {x, y, alt + .54}, lt, {.bis = .04, .eixo = 0});
  }
  // Side watch towers
  for (double sx : {-larg / 2 - 1.2, larg / 2 + 1.2}) {
    m.cil(2.1, alt + 1.6, {sx, y, (alt + 1.6) / 2}, lt, {.n = 24});
    m.cil(2.3, .30, {sx, y, alt + 1.65}, top, {.n = 24});
  }
}

// Lush tropical Kerala beach & sea base
inline void costa_kerala(Mundo& m, const string& ceu, double rot, const V3& sol, double fsol, const string& csol, const string& amb, double famb, const string& chao_amb, const Nevoa& neb) {
  m.ceu(ceu, {.amb = amb, .forca = famb, .rot = rot, .chao = chao_amb});
  m.sol(sol, fsol, csol);
  // Warm sandy/laterite beach ground
  m.chapa(-260, -260, 260, 26, 0, chao4({"#A87246", "#CFA06A", "#E6C28E", "#F4DEB4"}, {.nevoa = neb}));
  // Shimmering Arabian Sea beyond y = 26
  m.chapa(-500, 26, 500, 480, -.04, mtex("ceu_paris", {.0025, .006}, {.rug = .16, .esp = .72, .tinta = "#3E9EC0", .mul = 1.05, .nevoa = neb}));
  // Rolling Western Ghats green hills in the distance
  serra(m, "#44784E", 420, 44, -20, 200, 3);
  serra(m, "#2E5E44", 300, 26, -20, 200, 6);
  // Lush green trees framing both sides
  arvore(m, {-8.2, 12.5, 0}, 2.2, 11);
  arvore(m, {8.6, 13.8, 0}, 2.3, 14);
  arvore(m, {-13.5, 19.5, 0}, 2.6, 17);
  arvore(m, {13.2, 20.5, 0}, 2.5, 19);
  capim(m, {{-6.5, 9.5, 0}, {-4.2, 11.0, 0}, {5.2, 10.2, 0}, {7.2, 8.8, 0}, {-10, 14, 0}, {9.8, 15, 0}}, {.55, .48, .58, .50, .65, .62}, 4, {"#3E7E36", "#5CA042", "#2D622A", "#86BC4C"}, {22, 36}, .012, .12);
}

// Royal teak palace hall interior (Travancore court)
inline void salao_real(Mundo& m, bool quente) {
  m.ceu("ceu4_por", {.amb = quente ? "#987498" : "#886EA8", .forca = .52, .rot = 0, .chao = "#6A4234"});
  m.sol({-.35, .55, -.75}, 1.8, "#FFE6B4");
  galeria(m, 14, 4.2, 5.6, false, quente ? "damasco" : "damasco_cl");
  quadros(m, {
      {-2.6, 2.6, 1.35, .95, {"ceu4_dia", {.10, .20, .90, .85}}},
      {0.0, 2.75, 1.55, 1.05, {"ceu4_por", {.10, .25, .90, .85}}},
      {2.6, 2.6, 1.35, .95, {"ceu4_paris", {.10, .25, .85, .85}}},
  }, 4.14);
  corda(m, {-2.4, -.8, .8, 2.4}, 3.25);
  banco(m, {3.0, 1.2, 0}, 1.4);
  // Warm hanging oil lamp key lights
  m.luz({0, .3, 3.8}, 125, "#FFE0A0", 12, true);
  m.luz({-2.9, 1.2, 2.9}, 58, "#FFCC7A", 9, false);
  m.luz({2.9, 1.2, 2.9}, 58, "#FFDFA8", 9, false);
}

inline void lugar_A(Mundo& m) {
  costa_kerala(m, "ceu4_dia", 35, SOL_KER, 4.5, "#FFF0C8", "#78A8F4", .66, "#B48C68", {"#CFE2F2", 75, 420, .62});
  paris::bandeiras(m, {-9.5, 12, 5.2}, {9.5, 12.5, 5.2}, 14, {"#E0403C", "#FFD23E", "#E0403C"});
  caixote(m, {-1.55, -.95, 0}, {.58, .44, .40}, .18);
  lampiao(m, {-1.52, -.96, .40}, {}, 1.08);
  barril(m, {1.55, -.90, 0}, nullptr, 1.0);
  frente(m, "verde", {{2.25, -.75, .65}, {-2.35, -.60, .62}}, 3);
}

inline void lugar_B(Mundo& m) {
  costa_kerala(m, "ceu4_dia", 95, SOL_KER, 4.5, "#FFE8BE", "#80A6F2", .66, "#B68864", {"#D8E0EE", 70, 400, .60});
  // Abundant spice trade crates & pepper barrels
  caixote(m, {-1.25, 2.1, 0}, {.72, .52, .48}, .15);
  caixote(m, {-1.25, 2.1, .48}, {.58, .46, .40}, -.2);
  caixote(m, {1.28, 2.2, 0}, {.74, .52, .50}, -.18);
  barril(m, {-.55, 2.55, 0}, nullptr, 1.10);
  barril(m, {.68, 2.48, 0}, nullptr, 1.05);
  barril(m, {1.75, 2.65, 0}, nullptr, .95);
  moedas(m, {1.15, -.95, 0}, {{0, 0, 9}, {.14, .03, 6}, {-.10, .05, 7}}, 1.6);
  frente(m, "verde", {{-2.2, -.7, .58}, {2.3, -.75, .55}}, 9);
}

inline void lugar_C(Mundo& m) {
  costa_kerala(m, "ceu4_dia", 140, SOL_KER, 4.6, "#FFE6BA", "#7FA4F0", .65, "#B08462", {"#D8DCEB", 70, 420, .62});
  canhao(m, {-3.4, 4.4, 0}, -.35, 1.05);
  caixote(m, {1.55, -.90, 0}, {.54, .40, .36}, -.22);
  lampiao(m, {-1.60, -.85, 0}, {}, 1.05);
  frente(m, "verde", {{2.3, -.8, .60}, {-2.3, -.65, .58}}, 14);
}

inline void lugar_D(Mundo& m) {
  costa_kerala(m, "ceu4_dia", 55, SOL_KER, 4.5, "#FFEEC8", "#7AA8F4", .68, "#B48C68", {"#D0E4F4", 75, 420, .60});
  barril(m, {-1.45, -.85, 0}, nullptr, .95);
  frente(m, "verde", {{2.2, -.8, .60}, {-2.25, -.65, .56}}, 21);
}

inline void lugar_E(Mundo& m) {
  costa_kerala(m, "ceu4_por", 120, SOL_POR, 4.8, "#FFD092", "#8E72B2", .62, "#A8664A", {"#EDA884", 60, 380, .66});
  canhao(m, {.95, 2.2, 0}, .22, 1.15);
  barril(m, {1.95, 2.6, 0}, nullptr, 1.0);
  barril(m, {-1.75, 2.8, 0}, nullptr, 1.0);
  caixote(m, {-1.45, -.95, 0}, {.54, .42, .38}, .2);
  frente(m, "seco", {{2.25, -.75, .58}, {-2.25, -.6, .52}}, 24);
}

inline void lugar_F(Mundo& m) {
  // Golden-crimson siege of the Dutch laterite fort at Colachel!
  costa_kerala(m, "ceu4_por", 160, SOL_POR, 4.9, "#FFC280", "#8A6AA8", .60, "#A05842", {"#E89674", 55, 360, .68});
  forte_muro(m, 5.8, 18, 3.6, 7);
  canhao(m, {-1.45, 2.2, 0}, 3.14, 1.10);
  canhao(m, {1.65, 2.6, 0}, 2.95, 1.08);
  barril(m, {2.55, 3.1, 0}, nullptr, 1.05);
  caixote(m, {-2.35, 2.7, 0}, {.72, .50, .44}, .25);
  lampiao(m, {-1.5, -.85, 0}, {}, 1.05);
  frente(m, "seco", {{2.3, -.7, .55}, {-2.3, -.7, .55}}, 27);
}

inline void lugar_G(Mundo& m) {
  // Inside captured Colachel fort courtyard at dusk
  m.ceu("ceu4_por", {.amb = "#866EA8", .forca = .64, .rot = 200, .chao = "#9A5E46"});
  m.sol(SOL_POR, 3.8, "#FFCCA0");
  m.chapa(-140, -140, 140, 140, 0, chao4({"#8E5A3E", "#B67C54", "#D49E72", "#E8C094"}, {.nevoa = {"#DC9C7E", 40, 260, .66}}));
  forte_muro(m, 5.6, 20, 3.9, 8);
  canhao(m, {-2.6, 3.8, 0}, -.55, 1.05);
  caixote(m, {2.4, 3.4, 0}, {.72, .52, .48}, -.25);
  barril(m, {1.45, -.95, 0}, nullptr, 1.0);
  lampiao(m, {-1.55, -.90, 0}, {}, 1.10);
  frente(m, "seco", {{2.2, -.7, .52}, {-2.2, -.65, .52}}, 31);
}

inline void lugar_H(Mundo& m) {
  salao_real(m, false);
  caixote(m, {-1.6, -.65, 0}, {.50, .38, .34}, .22);
  lampiao(m, {-1.56, -.66, .34}, {}, 1.0);
}

inline void lugar_I(Mundo& m) {
  salao_real(m, true);
  // Warm golden spotlight over the offer!
  m.luz({0, 1.0, 2.2}, 85, "#FFD878", 7, false);
  caixote(m, {1.52, -.65, 0}, {.50, .38, .34}, -.24);
  chave(m, {1.48, -.68, .44}, {.4, .2, -.5}, 1.3);
}

inline void lugar_J(Mundo& m) {
  // Bright parade ground — newly modernized Travancore army & shiny fort!
  costa_kerala(m, "ceu4_dia", 15, SOL_KER, 4.6, "#FFF0C8", "#7AA8F6", .66, "#B68E6A", {"#D2E4F4", 75, 420, .60});
  forte_muro(m, 6.4, 22, 3.8, 9);
  canhao(m, {1.65, 1.95, 0}, -.38, 1.18);
  barril(m, {2.55, 2.45, 0}, nullptr, 1.0);
  paris::bandeiras(m, {-8.0, 5.2, 5.6}, {8.0, 5.2, 5.6}, 12, {"#E0403C", "#FFD23E", "#FFFFFF"});
  caixote(m, {-1.55, -.92, 0}, {.52, .40, .36}, .18);
  frente(m, "verde", {{2.25, -.75, .58}, {-2.3, -.65, .56}}, 39);
}

inline void lugar_K(Mundo& m) {
  salao_real(m, true);
  m.luz({0, .9, 2.5}, 95, "#FFE080", 9, false);
  moedas(m, {1.30, -.72, 0}, {{0, 0, 10}, {.14, .03, 7}}, 1.55);
  lampiao(m, {-1.45, -.72, 0}, {}, 1.06);
}

inline void lugar_L(Mundo& m) {
  // Golden sunset horizon — 36 loyal years at the fort!
  costa_kerala(m, "ceu4_por", 75, SOL_POR, 4.8, "#FFD094", "#8C70AE", .62, "#A86448", {"#EDA480", 55, 360, .68});
  forte_muro(m, 4.8, 22, 3.4, 9);
  canhao(m, {-2.2, 2.6, 0}, .28, 1.08);
  lampiao(m, {1.45, -.82, 0}, {}, 1.12);
  frente(m, "seco", {{-2.2, -.65, .55}, {2.2, -.75, .52}}, 45);
}

inline void lugar_M(Mundo& m) {
  // True readable night at Udayagiri Fort — De Lannoy's stone tomb illuminated by warm oil lamps!
  m.ceu("ceu4_noite", {.amb = "#5468F0", .forca = .95, .rot = 140, .chao = "#5A5A9C"});
  m.sol(SOL_NOI, 2.2, "#B8CCFF");
  m.chapa(-140, -140, 140, 140, 0, chao4({"#4A4674", "#645C92", "#7E74AA", "#9C92C2"}, {.nevoa = {"#4658A8", 28, 260, .66}}));
  forte_muro(m, 5.2, 18, 3.6, 7);
  // Stone tomb / memorial pedestal in center
  auto pd = PEDRA_ESCURA();
  m.caixa({2.1, 1.4, .28}, {0, 1.35, .14}, pd, {.bis = .04});
  m.caixa({1.65, 1.05, .82}, {0, 1.35, .69}, pd, {.bis = .05});
  m.caixa({1.82, 1.18, .18}, {0, 1.35, 1.18}, pd, {.bis = .04});
  m.caixa({.22, .22, .95}, {0, 1.35, 1.72}, pd, {.bis = .03});
  m.caixa({.64, .18, .18}, {0, 1.35, 1.92}, pd, {.bis = .03});
  // Warm golden lamps casting soft pools on the tomb
  lampiao(m, {-1.25, .65, 0}, {}, 1.20);
  lampiao(m, {1.25, .65, 0}, {}, 1.20);
  m.luz({-1.15, .55, .95}, 62, "#FFD078", 7.0, true);
  m.luz({1.15, .55, .95}, 52, "#FFD078", 6.5, false);
  m.luz({0, .9, 2.6}, 45, "#FFE4B0", 8.0, false);
  m.letreiro("1777", {0, .78, .72}, 1.05);
}

inline void lugar_N(Mundo& m) {
  // Triumphant bright Kerala morning finale!
  costa_kerala(m, "ceu4_dia", 20, SOL_KER, 4.6, "#FFF2CE", "#7EA8F8", .68, "#B8906A", {"#D6E6F6", 80, 440, .60});
  forte_muro(m, 6.8, 22, 3.8, 9);
  paris::bandeiras(m, {-8.5, 5.5, 5.6}, {8.5, 5.5, 5.6}, 14, {"#E0403C", "#FFD23E", "#FFFFFF"});
  canhao(m, {-2.3, 2.8, 0}, .35, 1.10);
  canhao(m, {2.3, 2.8, 0}, -.35, 1.10);
  caixote(m, {-1.5, -.95, 0}, {.54, .42, .38}, .15);
  lampiao(m, {-1.48, -.96, .38}, {}, 1.08);
  frente(m, "verde", {{2.3, -.75, .60}, {-2.35, -.65, .58}}, 52);
}
