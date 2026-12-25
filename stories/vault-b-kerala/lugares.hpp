// lugares.hpp : Sree Padmanabhaswamy Temple (stepped golden gopuram), Travancore spice dock, stone Vault A treasure hoard, iconic twin-cobra Vault B iron door, courtroom & archive
#pragma once
#include "historia.hpp"

const V3 SOL_KER{-.54, .46, -.70};
const V3 SOL_POR{-.70, .54, -.46};
const V3 SOL_NOI{-.40, .52, -.75};

inline Tinta GRANITO() {
  return uma_vez("granito_v", [] {
    return mtex("marmore", {.55, .55}, {.rug = .72, .esp = .22, .tinta = "#BEB6C8", .mul = 1.15});
  });
}
inline Tinta PEDRA_TEMPLO() {
  return uma_vez("pedra_tmp", [] {
    return mtex("tijolo", {.45, .45}, {.alt = "tijolo", .fb = .6, .rug = .86, .esp = .14, .tinta = "#D8B078", .mul = 1.02});
  });
}
inline Tinta OURO_TEMPLO() {
  return uma_vez("ouro_tmp", [] {
    return mat("#FFD044", {.rug = .20, .met = .82, .emi = .22, .esp = .98});
  });
}
inline Tinta FERRO_PORTA() {
  return uma_vez("ferro_vb", [] {
    return mat("#56586C", {.rug = .42, .met = .72, .esp = .65});
  });
}

// Stepped Dravidian/Kerala-inspired golden temple gopuram tower
inline void gopuram(Mundo& m, V3 p, double s = 1) {
  No* v = m.vazio(p);
  v->l = lugar(p, {}, {s, s, s});
  auto pd = PEDRA_TEMPLO();
  auto ou = OURO_TEMPLO();
  auto tr = uma_vez("terra_g", [] { return mat("#9E5438", {.rug = .84}); });
  // Base gateway wall & dark entry portal
  m.caixa({9.6, 3.6, 3.4}, {0, 0, 1.7}, pd, {.bis = .06, .pai = v});
  m.caixa({2.8, 3.7, 2.6}, {0, 0, 1.3}, mat("#1C1622", {.rug = .95}), {.bis = .02, .pai = v});
  m.caixa({3.3, 3.85, .36}, {0, 0, 2.72}, ou, {.bis = .04, .pai = v});
  // 5 stepped golden-sandstone tiers
  double z = 3.4;
  for (int i = 0; i < 5; i++) {
    double w = 8.8 - i * 1.35, d = 3.2 - i * .36, h = 1.18 - i * .08;
    m.caixa({w, d, h}, {0, 0, z + h / 2}, i % 2 ? tr : pd, {.bis = .05, .pai = v});
    m.caixa({w + .42, d + .32, .20}, {0, 0, z + h}, ou, {.bis = .03, .pai = v});
    // Tiny decorative pillars across each tier
    int np = max(3, int(w / 1.4));
    for (int k = 0; k < np; k++) {
      double x = -w * .42 + w * .84 * k / max(1, np - 1);
      m.caixa({.32, d + .22, h * .65}, {x, 0, z + h * .45}, ou, {.bis = .03, .pai = v});
    }
    z += h + .14;
  }
  // Curved barrel roof + 5 golden kalasam finials
  m.caixa({3.2, 1.5, .85}, {0, 0, z + .42}, ou, {.bis = .26, .pai = v});
  for (int k = -2; k <= 2; k++) {
    m.torno({{.16, 0}, {.22, .16}, {.12, .42}, {.01, .68}}, {k * .62, 0, z + .85}, ou, {.pai = v, .n = 16});
  }
}

// Subterranean carved stone chamber (for Vault A & Vault B)
inline void cripta(Mundo& m, bool quente = false) {
  auto gr = GRANITO();
  auto pt = uma_vez("pedra_esc_v", [] { return mat("#6E6882", {.rug = .84}); });
  m.chapa(-14, -10, 14, 6, 0, gr);
  // Back, side walls & low ceiling
  m.caixa({20, .6, 5.4}, {0, 3.6, 2.7}, gr, {.bis = 0, .eixo = 0});
  m.caixa({.6, 14, 5.4}, {-5.8, -1.5, 2.7}, gr, {.bis = 0, .eixo = 1});
  m.caixa({.6, 14, 5.4}, {5.8, -1.5, 2.7}, gr, {.bis = 0, .eixo = 1});
  m.caixa({20, 14, .4}, {0, -1.5, 5.2}, pt, {.bis = 0});
  // Heavy stone ribs/pillars
  for (double x : {-3.6, 3.6}) {
    m.caixa({.95, .95, 5.2}, {x, 3.1, 2.6}, pt, {.bis = .06});
    m.caixa({1.18, 1.18, .28}, {x, 3.1, .14}, pt, {.bis = .04});
    m.caixa({1.18, 1.18, .28}, {x, 3.1, 4.95}, pt, {.bis = .04});
  }
  if (quente) {
    m.ceu("ceu4_por", {.amb = "#A684AE", .forca = 1.05, .rot = 0, .chao = "#866454"});
    m.sol({-.3, .5, -.8}, 2.8, "#FFE2A8");
  } else {
    m.ceu("ceu4_noite", {.amb = "#6C82FF", .forca = 1.25, .rot = 0, .chao = "#5A629E"});
    m.sol({-.3, .5, -.8}, 2.8, "#C0D4FF");
  }
}

// Heavy iron Vault B door adorned with sculpted twin cobra coils (NO modern locks!)
inline void porta_vault_b(Mundo& m, V3 p, double s = 1) {
  No* v = m.vazio(p);
  v->l = lugar(p, {}, {s, s, s});
  auto fe = FERRO_PORTA();
  auto ou = OURO_TEMPLO();
  auto gr = GRANITO();
  // Massive stone arch frame
  m.caixa({3.9, .75, 3.8}, {0, .18, 1.9}, gr, {.bis = .08, .pai = v});
  m.caixa({4.2, .92, .45}, {0, .18, 3.72}, ou, {.bis = .05, .pai = v});
  // Recessed iron double doors
  m.caixa({2.75, .28, 3.15}, {0, -.04, 1.58}, fe, {.bis = .04, .pai = v});
  m.caixa({.06, .34, 3.15}, {0, -.06, 1.58}, mat("#18161E"), {.bis = .01, .pai = v});
  // Rivets around border
  for (double z : {.35, .95, 1.55, 2.15, 2.75}) {
    for (double x : {-1.15, 1.15}) {
      m.cil(.055, .10, {x, -.18, z}, ou, {.r = DEITA, .pai = v, .n = 14});
    }
  }
  // Twin sculpted bronze-gold cobras flanking the center seam!
  for (int side : {-1, 1}) {
    vector<V3> corpo;
    for (double t : faixa(0, 1, 28)) {
      double z = .55 + t * 2.05;
      double x = side * (.55 + .22 * std::sin(t * 2.8 * PI));
      corpo.push_back({x, -.21, z});
    }
    m.tubo(corpo, .082, ou, {.pai = v, .n = 14});
    // Flared cobra hood
    m.caixa({.50, .14, .56}, {side * .55, -.23, 2.52}, ou, {.bis = .06, .pai = v});
    // Eyes
    m.cil(.026, .08, {side * .55 - .08, -.28, 2.58}, mat("#221014"), {.r = DEITA, .pai = v, .n = 10});
    m.cil(.026, .08, {side * .55 + .08, -.28, 2.58}, mat("#221014"), {.r = DEITA, .pai = v, .n = 10});
  }
}

// Shining solid-gold idol pedestal inside Vault A
inline void idolo_ouro(Mundo& m, V3 p, double s = 1) {
  No* v = m.vazio(p);
  v->l = lugar(p, {}, {s, s, s});
  auto ou = OURO_TEMPLO();
  auto rub = mat("#E03238", {.rug = .18, .esp = .9});
  m.caixa({.75, .62, .45}, {0, 0, .225}, GRANITO(), {.bis = .04, .pai = v});
  m.torno({{.28, .45}, {.32, .55}, {.22, .68}, {.26, .95}, {.18, 1.25}, {.22, 1.48}, {.14, 1.65}, {.20, 1.80}, {.08, 2.05}, {.01, 2.15}}, {}, ou, {.pai = v, .n = 28});
  // Gem inlay dots
  m.cil(.045, .06, {0, -.25, 1.15}, rub, {.r = DEITA, .pai = v, .n = 14});
  m.cil(.038, .06, {0, -.18, 1.72}, mat("#3CE0FF", {.emi = .45}), {.r = DEITA, .pai = v, .n = 14});
}

inline void patio_templo(Mundo& m, const string& ceu, double rot, const V3& sol, double fsol, const string& csol, const string& amb, double famb, const string& chao_amb, const Nevoa& neb) {
  m.ceu(ceu, {.amb = amb, .forca = famb, .rot = rot, .chao = chao_amb});
  m.sol(sol, fsol, csol);
  m.chapa(-180, -180, 180, 180, 0, chao4({"#B48A64", "#D2AE82", "#E8CAA2", "#F4DEB8"}, {.nevoa = neb}));
  gopuram(m, {0, 11.5, 0}, 1.28);
  arvore(m, {-9.2, 13.5, 0}, 2.4, 11);
  arvore(m, {9.4, 14.0, 0}, 2.3, 14);
  arvore(m, {-14.5, 21, 0}, 2.6, 17);
  arvore(m, {14.2, 22, 0}, 2.5, 19);
  serra(m, "#4A7852", 360, 38, -20, 220, 4);
  paris::bandeiras(m, {-10.5, 8.8, 4.4}, {10.5, 8.8, 4.4}, 14, {"#FF9E2C", "#FFFFFF", "#E0403C"});
}

inline void salao_corte(Mundo& m, bool quente) {
  m.ceu("ceu4_por", {.amb = quente ? "#96749A" : "#8872AC", .forca = .52, .rot = 0, .chao = "#6A4436"});
  m.sol({-.35, .55, -.75}, 1.8, "#FFE6B4");
  galeria(m, 14, 4.2, 5.6, false, quente ? "damasco" : "damasco_cl");
  quadros(m, {
      {-2.6, 2.6, 1.35, .95, {"ceu4_dia", {.10, .20, .90, .85}}},
      {0.0, 2.75, 1.55, 1.05, {"ceu4_por", {.10, .25, .90, .85}}},
      {2.6, 2.6, 1.35, .95, {"ceu4_paris", {.10, .25, .85, .85}}},
  }, 4.14);
  corda(m, {-2.4, -.8, .8, 2.4}, 3.25);
  banco(m, {3.0, 1.2, 0}, 1.4);
  m.luz({0, .3, 3.8}, 122, "#FFE0A0", 12, true);
  m.luz({-2.9, 1.2, 2.9}, 55, "#FFCC7A", 9, false);
  m.luz({2.9, 1.2, 2.9}, 55, "#FFDFA8", 9, false);
}

inline void lugar_A(Mundo& m) {
  patio_templo(m, "ceu4_dia", 30, SOL_KER, 4.6, "#FFF0C8", "#7AA8F4", .66, "#BA946C", {"#D2E4F4", 75, 420, .62});
  caixote(m, {-1.55, -.95, 0}, {.56, .42, .38}, .18);
  lampiao(m, {-1.52, -.96, .38}, {}, 1.08);
  cadeado(m, {1.22, -.95, .14}, {.2, .1, -.4}, 1.35);
  frente(m, "verde", {{2.3, -.75, .62}, {-2.35, -.60, .60}}, 5);
}

inline void lugar_B(Mundo& m) {
  patio_templo(m, "ceu4_por", 95, SOL_POR, 4.8, "#FFD092", "#8E70B2", .62, "#A8664A", {"#EDA884", 60, 380, .66});
  lampiao(m, {-1.35, -.75, 0}, {}, 1.15);
  lampiao(m, {1.35, -.75, 0}, {}, 1.15);
  frente(m, "seco", {{2.2, -.7, .55}, {-2.2, -.65, .52}}, 8);
}

inline void lugar_C(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#7AA8F4", .forca = .66, .rot = 110, .chao = "#B48C68"});
  m.sol(SOL_KER, 4.5, "#FFE8BE");
  m.chapa(-260, -260, 260, 26, 0, chao4({"#A87246", "#CFA06A", "#E6C28E", "#F4DEB8"}, {.nevoa = {"#D4E2F0", 70, 420, .60}}));
  m.chapa(-500, 26, 500, 480, -.04, mtex("ceu_paris", {.0025, .006}, {.rug = .16, .esp = .72, .tinta = "#3E9EC0", .mul = 1.05}));
  serra(m, "#44784E", 420, 44, -20, 200, 3);
  arvore(m, {-8.2, 12.5, 0}, 2.2, 11);
  arvore(m, {8.6, 13.8, 0}, 2.3, 14);
  caixote(m, {-1.2, 2.0, 0}, {.72, .52, .48}, .15);
  barril(m, {1.15, 2.2, 0}, nullptr, 1.10);
  barril(m, {-.45, 2.5, 0}, nullptr, 1.05);
  moedas(m, {1.15, -.92, 0}, {{0, 0, 12}, {.14, .03, 9}, {-.10, .05, 8}}, 1.65);
  frente(m, "verde", {{2.3, -.75, .58}, {-2.3, -.65, .58}}, 11);
}

inline void lugar_D(Mundo& m) {
  salao_corte(m, true);
  bau(m, {.15, 1.45, 0}, 0, [](double q) { return -1.55 * suav((q - 475) / 22); }, .82);
  moedas(m, {.15, 1.32, .08}, {{0, 0, 14}, {.16, .04, 10}, {-.14, .02, 11}}, 1.60);
  m.luz({.15, 1.1, 1.1}, 75, "#FFD260", 5.5, false);
  lampiao(m, {-1.45, -.55, 0}, {}, 1.08);
}

inline void lugar_E(Mundo& m) {
  salao_corte(m, false);
  caixote(m, {1.52, -.65, 0}, {.50, .38, .34}, -.24);
  lupa(m, {1.48, -.68, .44}, {.3, .1, -.5}, 1.2);
}

inline void lugar_F(Mundo& m) {
  cripta(m, false);
  porta_vault_b(m, {0, 3.25, 0}, 1.02);
  lampiao(m, {-1.45, .85, 0}, {}, 1.15);
  lampiao(m, {1.45, .85, 0}, {}, 1.15);
  m.luz({-1.3, .75, 1.6}, 185, "#FFD47E", 10.0, true);
  m.luz({1.3, .75, 1.6}, 165, "#FFD47E", 10.0, false);
  m.luz({0, 1.2, 2.8}, 190, "#A8C4FF", 12.0, false);
  cadeado(m, {1.25, -.75, .14}, {.25, .1, -.4}, 1.3);
}

inline void lugar_G(Mundo& m) {
  cripta(m, true);
  bau(m, {0, 2.05, 0}, 0, [](double q) { return -1.72 * suav((q - 1015) / 16); }, .95);
  moedas(m, {0, 1.92, .12}, {{0, 0, 16}, {.18, .04, 12}, {-.18, .02, 14}, {.04, -.14, 10}}, 1.75);
  m.luz({0, 1.3, 1.65}, 320, "#FFE468", 12.0, true);
  m.luz({0, .2, 3.0}, 190, "#FFD890", 12.0, false);
  lampiao(m, {-1.35, -.55, 0}, {}, 1.12);
}

inline void lugar_H(Mundo& m) {
  cripta(m, true);
  idolo_ouro(m, {0, 2.15, 0}, 1.14);
  bau(m, {-1.65, 1.95, 0}, .28, [](double) { return -1.65; }, .86);
  bau(m, {1.65, 1.95, 0}, -.28, [](double) { return -1.65; }, .86);
  moedas(m, {-.85, 1.45, 0}, {{0, 0, 18}, {.18, .04, 14}, {-.16, .06, 15}}, 1.85);
  moedas(m, {.92, 1.45, 0}, {{0, 0, 16}, {.16, -.03, 12}, {-.14, .05, 14}}, 1.85);
  m.luz({0, 1.1, 1.85}, 340, "#FFE878", 12.0, true);
  m.luz({-2.2, 1.0, 2.0}, 180, "#FFD480", 10.0, false);
  m.luz({2.2, 1.0, 2.0}, 180, "#FFD480", 10.0, false);
  lampiao(m, {1.38, -.65, 0}, {}, 1.08);
}

inline void lugar_I(Mundo& m) {
  patio_templo(m, "ceu4_dia", 15, SOL_KER, 4.7, "#FFF2C8", "#7EA8F6", .68, "#C09668", {"#D8E6F4", 75, 420, .60});
  moedas(m, {-1.25, -.75, 0}, {{0, 0, 16}, {.18, .04, 12}, {-.14, .06, 13}}, 1.75);
  moedas(m, {1.25, -.75, 0}, {{0, 0, 15}, {.16, -.02, 11}, {-.12, .05, 12}}, 1.75);
  frente(m, "verde", {{2.35, -.75, .60}, {-2.35, -.65, .60}}, 22);
}

inline void lugar_J(Mundo& m) {
  // THE ICONIC TWIN-COBRA VAULT B IRON DOOR!
  cripta(m, false);
  porta_vault_b(m, {0, 3.05, 0}, 1.08);
  lampiao(m, {-1.55, 1.25, 0}, {}, 1.22);
  lampiao(m, {1.55, 1.25, 0}, {}, 1.22);
  m.luz({-1.4, 1.05, 1.6}, 210, "#FFD47E", 10.5, true);
  m.luz({1.4, 1.05, 1.6}, 210, "#FFD47E", 10.5, false);
  m.luz({0, 1.4, 2.4}, 220, "#A8C6FF", 12.0, false);
}

inline void lugar_K(Mundo& m) {
  salao_corte(m, true);
  lampiao(m, {-1.50, -.60, 0}, {}, 1.08);
  lampiao(m, {1.50, -.60, 0}, {}, 1.08);
}

inline void lugar_L(Mundo& m) {
  salao_corte(m, false);
  caixote(m, {-1.52, -.62, 0}, {.52, .40, .34}, .22);
  lupa(m, {-1.48, -.64, .44}, {.3, .1, .5}, 1.25);
  chave(m, {1.38, -.78, .12}, {.3, .1, -.5}, 1.35);
}

inline void lugar_M(Mundo& m) {
  salao_corte(m, false);
  m.luz({0, .8, 2.8}, 88, "#FFE6B0", 9, false);
  lampiao(m, {-1.48, -.68, 0}, {}, 1.08);
}

inline void lugar_N(Mundo& m) {
  // Closing mystery shot: Vault B twin-cobra door bathed in warm twilight lamps vs deep blue night
  cripta(m, false);
  porta_vault_b(m, {0, 3.05, 0}, 1.10);
  lampiao(m, {-1.60, 1.25, 0}, {}, 1.24);
  lampiao(m, {1.60, 1.25, 0}, {}, 1.24);
  m.luz({-1.4, 1.05, 1.65}, 220, "#FFD47E", 11.0, true);
  m.luz({1.4, 1.05, 1.65}, 220, "#FFD47E", 11.0, false);
  m.luz({0, 1.4, 2.5}, 225, "#A6C4FF", 12.0, false);
}
