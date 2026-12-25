// lugares.hpp : 11 distinct, highly detailed, real-world Kerala & India locations!
//   1. East Nada & Padmatheertham Pond (7-tier Gopuram, gold Dwajasthambam, Fort town arcade, stepped ghats)
//   2. Vizhinjam / Valiyathura Spice Port (Pandikashala warehouse, billowing dhows, kettuvallam, spice sacks)
//   3. Kuthira Malika Royal Treasury Pavilion (carved teak pillars, charupadi balcony, hanging thookuvilakku)
//   4. Kerala High Court Neo-Classical Courtroom (2009 — tall arched daylight windows, judge's bench, witness dock)
//   5. Subterranean Granite Staircase & Vault Corridor A–F (multi-level steps, arched doors, hanging iron chains)
//   6. Vault A Packed 24K Gold Hoard (tucked ceiling bounce panels — ZERO white edge visible! + arched alcoves)
//   7. Grand Outer Temple Plaza (East Nada street shops, Fort gate walls, garlands & wide Kerala skyline)
//   8. Deepest Vault B Sanctum (twin-cobra riveted iron door, subtle golden seam glow, damp granite steps)
//   9. Royal Palace Open-Air Veranda (overlooking dusk palms & glowing gopuram silhouette, charupadi railings)
//  10. CAG Historical Archives & Ledger Library (floor-to-ceiling teak bookshelves, green banker's desk lamp)
//  11. Supreme Court of India Marble Rotunda (2020 — fluted marble columns, crimson velvet apse, curved bench)
#pragma once
#include "historia.hpp"

const V3 SOL_KER{-.54, .46, -.70};
const V3 SOL_POR{-.70, .54, -.46};
const V3 SOL_NOI{-.40, .52, -.75};

// ---------- Rich Authentic Kerala & Heritage Materials ----------
inline Tinta GRANITO() {
  return uma_vez("granito_k", [] {
    return mtex("marmore", {.52, .52}, {.rug = .74, .esp = .20, .tinta = "#BEB5C4", .mul = 1.08});
  });
}
inline Tinta GRANITO_ESCURO() {
  return uma_vez("granito_ke", [] {
    return mtex("paver", {.45, .45}, {.alt = "paver", .fb = .45, .rug = .84, .esp = .14, .tinta = "#8E8492", .mul = .98});
  });
}
inline Tinta CAL_TEMPLO() {
  return uma_vez("cal_tmp", [] {
    return mtex("marmore", {.4, .4}, {.rug = .80, .esp = .12, .tinta = "#F6EBD4", .mul = 1.08});
  });
}
inline Tinta OCRE_TEMPLO() {
  return uma_vez("ocre_tmp", [] {
    return mtex("tijolo", {.6, .6}, {.alt = "tijolo", .fb = .35, .rug = .84, .esp = .10, .tinta = "#D49B54", .mul = 1.05});
  });
}
inline Tinta TELHA_KERALA() {
  return uma_vez("telha_ker", [] {
    return mtex("tijolo", {.75, .75}, {.alt = "tijolo", .fb = .65, .rug = .82, .esp = .16, .tinta = "#B84C32", .mul = 1.05});
  });
}
inline Tinta OURO_TEMPLO() {
  return uma_vez("ouro_tmp", [] {
    return mat("#E8A824", {.rug = .08, .met = .96, .emi = 0, .esp = 1.0, .classe = LISA});
  });
}
inline Tinta OURO_CLARO() {
  return uma_vez("ouro_claro", [] {
    return mat("#F6C038", {.rug = .06, .met = .98, .emi = 0, .esp = 1.0, .classe = LISA});
  });
}
inline Tinta OURO_ESCURO() {
  return uma_vez("ouro_esc", [] {
    return mat("#B87616", {.rug = .16, .met = .94, .emi = 0, .esp = 1.0, .classe = LISA});
  });
}
inline Tinta LATAO_LAMP() {
  return uma_vez("latao_k", [] {
    return mat("#DEA02A", {.rug = .10, .met = .92, .emi = 0, .esp = 1.0, .classe = LISA});
  });
}
inline Tinta TEAK_KERALA() {
  return uma_vez("teak_k", [] {
    return mtex("dormente", {.75, .75}, {.alt = "dormente_alt", .fb = .55, .rug = .58, .esp = .30, .tinta = "#8E4E30", .mul = 1.10});
  });
}
inline Tinta MOGNO_ESCURO() {
  return uma_vez("mogno_k", [] {
    return mtex("dormente", {.85, .85}, {.alt = "dormente_alt", .fb = .45, .rug = .42, .esp = .38, .tinta = "#5C2A1E", .mul = 1.02});
  });
}
inline Tinta FERRO_PORTA() {
  return uma_vez("ferro_vb", [] {
    return mat("#4F5266", {.rug = .40, .met = .76, .esp = .68});
  });
}
inline Tinta VERMELHO_WALL() {
  return uma_vez("verm_w", [] {
    return mat("#A8342A", {.rug = .86, .esp = .08});
  });
}
inline Tinta MARMORE_BRANCO() {
  return uma_vez("marm_br_k", [] {
    return mtex("marmore", {.42, .42}, {.rug = .26, .esp = .55, .tinta = "#F4EFE6", .mul = 1.06});
  });
}
inline Tinta MARMORE_XADREZ() {
  return uma_vez("marm_x_k", [] {
    return mtex("marmore_x", {.55, .55}, {.rug = .22, .esp = .60, .tinta = "#E8E0D4", .mul = 1.05});
  });
}
inline Tinta VELUDO_RUBI() {
  return uma_vez("vel_rubi", [] {
    return mtex("damasco", {.65, .65}, {.rug = .84, .esp = .12, .tinta = "#A82630", .mul = 1.08});
  });
}
inline Tinta JANELA_DIA() {
  return uma_vez("jan_dia_k", [] {
    return mat("#DDF0FF", {.emi = 1.65, .cor_emi = "#CBE8FF"});
  });
}
inline Tinta JANELA_NOITE() {
  return uma_vez("jan_noi_k", [] {
    return mat("#5B7ECC", {.emi = 1.15, .cor_emi = "#6E98EE"});
  });
}
inline Tinta LANTERNA_QUENTE() {
  return uma_vez("lant_q_k", [] {
    return mat("#FFE28E", {.emi = 2.6, .cor_emi = "#FFB838"});
  });
}

// ---------- Tall Curved Kerala Coconut Palm (animated gentle breeze sway!) ----------
inline void coqueiro(Mundo& m, V3 p, double h = 7.8, double inclina_x = .85, double inclina_y = .35, double rot = 0, int seed = 1) {
  Sorte r(uint64_t(seed) + 911);
  No* v = m.vazio(p);
  v->l = lugar(p, {0, 0, rot});
  auto casca = uma_vez("casca_palma", [] {
    return mtex("casca", {1.2, 2.2}, {.alt = "casca", .fb = .75, .rug = .92, .tinta = "#9E7E62", .mul = 1.05});
  });
  auto folha1 = uma_vez("fronde1", [] { return mat("#347A36", {.rug = .72, .esp = .18}); });
  auto folha2 = uma_vez("fronde2", [] { return mat("#4E9842", {.rug = .68, .esp = .22}); });
  auto coco = uma_vez("coco_cor", [] { return mat("#6A8432", {.rug = .62, .esp = .20}); });

  vector<V3> tr;
  const int NT = 14;
  for (int i = 0; i <= NT; i++) {
    double t = double(i) / NT;
    double curve = t * t * .8 + t * .2;
    tr.push_back({inclina_x * curve, inclina_y * curve, h * t});
  }
  m.tubo(tr, .20, casca, {.pai = v, .n = 12});
  m.torno({{.34, 0}, {.26, .35}, {.21, .85}}, {}, casca, {.pai = v, .n = 14});

  V3 topo = tr.back();
  No* copa = m.vazio(topo);
  copa->pai = v;
  copa->l = lugar(topo);
  double fase = seed * 1.17;
  copa->move = [topo, fase](double q) {
    return lugar(topo, {.028 * std::sin(q * .055 + fase), .024 * std::cos(q * .045 + fase), 0});
  };
  for (int k = 0; k < 5; k++) {
    double a = k * 2 * PI / 5 + .3;
    m.torno({{.01, -.14}, {.12, -.08}, {.14, 0}, {.12, .08}, {.01, .14}},
            {std::cos(a) * .20, std::sin(a) * .20, -.22 - (k % 2) * .08}, coco, {.pai = copa, .n = 10});
  }
  for (int k = 0; k < 13; k++) {
    double a = k * 2 * PI / 13 + r.entre(-.12, .12);
    double len = (k % 3 == 0) ? r.entre(2.8, 3.4) : r.entre(3.4, 4.1);
    double rise = (k % 3 == 0) ? 1.55 : .85;
    double droop = (k % 3 == 0) ? .35 : -.75;
    V3 dir{std::cos(a), std::sin(a), 0};
    V3 side{-dir.y, dir.x, 0};
    vector<V3> V;
    vector<Face> F;
    const int NF = 9;
    for (int i = 0; i <= NF; i++) {
      double t = double(i) / NF;
      double z = rise * std::sin(t * PI * .78) + droop * t * t;
      double w = .36 * std::sin(t * PI) * (1 - .25 * t) + .04;
      V3 c = dir * (len * t) + V3(0, 0, z);
      V3 drop{0, 0, -w * .55};
      V.push_back(c + side * w + drop);
      V.push_back(c);
      V.push_back(c - side * w + drop);
      if (i > 0) {
        int b0 = (i - 1) * 3, b1 = i * 3;
        F.push_back({b0, b0 + 1, b1 + 1, b1});
        F.push_back({b0 + 1, b0 + 2, b1 + 2, b1 + 1});
      }
    }
    No* fno = m.malha(V, F, k % 2 ? folha1 : folha2, {.pai = copa});
    fno->sombra = true;
  }
}

// ---------- Kerala Brass Nilavilakku Standing Oil Lamp (subtle animated flame flicker!) ----------
inline No* nilavilakku(Mundo& m, V3 p, double s = 1, bool acesa = true) {
  No* v = m.vazio(p);
  v->l = lugar(p, {}, {s, s, s});
  auto br = LATAO_LAMP();
  m.torno({{.28, 0}, {.26, .04}, {.18, .08}, {.07, .14}, {.055, .45}, {.09, .50}, {.05, .56},
           {.048, .92}, {.085, .96}, {.048, 1.00}, {.24, 1.08}, {.26, 1.12}, {.20, 1.13},
           {.04, 1.10}, {.045, 1.24}, {.09, 1.30}, {.01, 1.38}},
          {}, br, {.pai = v, .n = 24});
  if (acesa) {
    auto chama = uma_vez("chama_lamp", [] { return mat("#FFE87C", {.emi = 3.2, .cor_emi = "#FFB830"}); });
    No* fl = m.vazio({0, 0, 1.11});
    fl->pai = v;
    fl->l = lugar({0, 0, 1.11});
    double phase = p.x * 1.9 + p.y * 1.3;
    fl->move = [phase](double q) {
      double k = 1.0 + .12 * std::sin(q * .42 + phase) + .06 * std::cos(q * .73 + phase);
      return lugar({0, 0, 1.11}, {}, {1.0, 1.0, k});
    };
    for (int k = 0; k < 5; k++) {
      double a = k * 2 * PI / 5;
      m.torno({{.01, 0}, {.026, .03}, {.018, .08}, {.002, .12}},
              {std::cos(a) * .22, std::sin(a) * .22, 0}, chama, {.pai = fl, .n = 8});
    }
  }
  return v;
}

// ---------- Hanging Brass Thookuvilakku Oil Chandelier (gently sways!) ----------
inline void thookuvilakku(Mundo& m, V3 topo, double corda = 1.35, double s = 1, double fase = 0) {
  No* v = m.vazio(topo);
  v->l = lugar(topo, {}, {s, s, s});
  v->move = [topo, s, fase](double q) {
    return lugar(topo, {.022 * std::sin(q * .04 + fase), .018 * std::cos(q * .035 + fase), 0}, {s, s, s});
  };
  auto br = LATAO_LAMP();
  auto ch = uma_vez("chama_lamp", [] { return mat("#FFE87C", {.emi = 3.2, .cor_emi = "#FFB830"}); });
  m.cil(.022, corda, {0, 0, -corda / 2}, mat("#2E2428", {.rug = .45, .met = .75}), {.pai = v, .n = 10});
  double z0 = -corda;
  m.torno({{.34, z0 - .05}, {.42, z0 + .02}, {.36, z0 + .08}, {.14, z0 + .12}, {.08, z0 + .28}, {.01, z0 + .34}}, {}, br, {.pai = v, .n = 20});
  for (int k = 0; k < 6; k++) {
    double a = k * 2 * PI / 6;
    m.torno({{.01, 0}, {.025, .03}, {.016, .08}, {.002, .12}}, {std::cos(a) * .36, std::sin(a) * .36, z0 + .06}, ch, {.pai = v, .n = 8});
  }
}

// ---------- Red-and-White Vertical Striped Kerala Temple Wall (Chuttumathil) ----------
inline void chuttumathil(Mundo& m, double x0, double x1, double y, double h = 2.15) {
  double L = x1 - x0;
  auto br = CAL_TEMPLO();
  auto vm = VERMELHO_WALL();
  auto te = TELHA_KERALA();
  int n = max(4, int(L / .72));
  double w = L / n;
  for (int i = 0; i < n; i++) {
    m.caixa({w + .01, .52, h}, {x0 + (i + .5) * w, y, h / 2}, i % 2 ? vm : br, {.bis = .01});
  }
  m.malha({{x0 - .15, y - .44, h}, {x1 + .15, y - .44, h}, {x1 + .15, y, h + .36}, {x0 - .15, y, h + .36}}, {{0, 1, 2, 3}}, te);
  m.malha({{x1 + .15, y + .44, h}, {x0 - .15, y + .44, h}, {x0 - .15, y, h + .36}, {x1 + .15, y, h + .36}}, {{0, 1, 2, 3}}, te);
}

// ---------- Steeply Pitched Kerala Mangalore-Tile Pavilion (Mandapam / East Nada Shopfront) ----------
inline void pavilhao_kerala(Mundo& m, V3 p, double w = 6.2, double d = 3.8, double h = 2.9, double rot = 0, bool lojas = false) {
  No* v = m.vazio(p);
  v->l = lugar(p, {0, 0, rot});
  auto gr = GRANITO();
  auto br = CAL_TEMPLO();
  auto te = TELHA_KERALA();
  auto tk = TEAK_KERALA();
  auto ou = OURO_TEMPLO();
  m.caixa({w + .5, d + .5, .42}, {0, 0, .21}, gr, {.bis = .04, .pai = v});
  m.caixa({w - .8, d - 1.1, h - .42}, {0, .35, .42 + (h - .42) / 2}, br, {.bis = .02, .pai = v});
  // Warm arched shopfront/veranda windows glowing gently
  if (lojas) {
    for (int i = 0; i < 3; i++) {
      double x = -w * .28 + w * .28 * i;
      m.caixa({w * .18, .12, 1.15}, {x, -d * .16, 1.25}, LANTERNA_QUENTE(), {.bis = .02, .pai = v});
      m.caixa({w * .21, .16, .10}, {x, -d * .16, 1.85}, tk, {.bis = .02, .pai = v});
    }
  }
  for (int i = 0; i < 4; i++) {
    double x = -w * .42 + w * .84 * i / 3.;
    m.caixa({.32, .32, h - .42}, {x, -d * .44, .42 + (h - .42) / 2}, gr, {.bis = .03, .pai = v});
    m.caixa({.48, .48, .22}, {x, -d * .44, h - .10}, tk, {.bis = .02, .pai = v});
  }
  m.caixa({w + .6, d + .6, .18}, {0, 0, h}, tk, {.bis = .02, .pai = v});
  double rx = w * .62, ry = d * .64, rz = 1.65;
  m.malha({{-rx, -ry, h}, {rx, -ry, h}, {rx * .42, 0, h + rz}, {-rx * .42, 0, h + rz}}, {{0, 1, 2, 3}}, te, {.pai = v});
  m.malha({{rx, ry, h}, {-rx, ry, h}, {-rx * .42, 0, h + rz}, {rx * .42, 0, h + rz}}, {{0, 1, 2, 3}}, te, {.pai = v});
  m.malha({{-rx, ry, h}, {-rx, -ry, h}, {-rx * .42, 0, h + rz}}, {{0, 1, 2}}, te, {.pai = v});
  m.malha({{rx, -ry, h}, {rx, ry, h}, {rx * .42, 0, h + rz}}, {{0, 1, 2}}, te, {.pai = v});
  m.caixa({rx * .86, .14, .14}, {0, 0, h + rz}, ou, {.bis = .03, .pai = v});
  for (double x : {-rx * .38, 0., rx * .38}) {
    m.torno({{.08, 0}, {.12, .12}, {.05, .28}, {.01, .42}}, {x, 0, h + rz + .06}, ou, {.pai = v, .n = 12});
  }
}

// ---------- Towering Gold-Plated Dwajasthambam (Temple Flagstaff) ----------
inline void dwajasthambam(Mundo& m, V3 p, double h = 9.5) {
  auto gr = GRANITO();
  auto ou = OURO_TEMPLO();
  m.caixa({1.35, 1.35, .42}, {p.x, p.y, .21}, gr, {.bis = .05});
  m.caixa({.98, .98, .48}, {p.x, p.y, .66}, gr, {.bis = .04});
  m.caixa({.72, .72, .22}, {p.x, p.y, 1.00}, ou, {.bis = .03});
  m.torno({{.22, 1.1}, {.19, h * .45}, {.15, h - 1.2}, {.24, h - 1.0}, {.13, h - .8}, {.34, h - .6}, {.28, h - .45}, {.12, h - .25}, {.18, h}, {.04, h + .38}}, p, ou, {.n = 20});
  // Horizontal banner arms near top
  m.caixa({1.2, .10, .10}, {p.x, p.y, h - .65}, ou, {.bis = .02});
  for (double sx : {-.52, .52}) {
    m.torno({{.08, 0}, {.10, .12}, {.02, .28}}, {p.x + sx, p.y, h - .95}, ou, {.n = 10});
  }
}

// ---------- Authentic 7-Tiered Sree Padmanabhaswamy Temple East Gopuram ----------
inline void gopuram_padma(Mundo& m, V3 p, double s = 1) {
  No* v = m.vazio(p);
  v->l = lugar(p, {}, {s, s, s});
  auto gr = GRANITO();
  auto cal = CAL_TEMPLO();
  auto ocr = OCRE_TEMPLO();
  auto ou = OURO_TEMPLO();
  auto vm = VERMELHO_WALL();

  m.caixa({14.2, 5.6, .55}, {0, 0, .275}, gr, {.bis = .06, .pai = v});
  m.caixa({12.8, 4.9, 3.65}, {0, 0, .55 + 1.825}, gr, {.bis = .06, .pai = v});
  m.caixa({13.4, 5.2, .34}, {0, 0, 4.28}, ou, {.bis = .04, .pai = v});
  m.caixa({3.0, 5.15, 3.25}, {0, 0, 1.65}, mat("#19121C", {.rug = .96}), {.bis = .02, .pai = v});
  for (double sx : {-1.68, 1.68}) {
    m.caixa({.48, 5.3, 3.45}, {sx, 0, 1.75}, ou, {.bis = .05, .pai = v});
  }
  m.caixa({4.1, 5.4, .42}, {0, 0, 3.55}, ou, {.bis = .05, .pai = v});
  for (double x : {-5.5, -4.15, -2.85, 2.85, 4.15, 5.5}) {
    m.caixa({.46, 5.15, 3.35}, {x, 0, 2.25}, cal, {.bis = .04, .pai = v});
  }

  double z = 4.45;
  for (int i = 0; i < 7; i++) {
    double f = double(i) / 6.0;
    double w = 11.6 - f * 6.65;
    double d = 4.40 - f * 2.18;
    double h = 1.40 - f * .42;
    Tinta wall_t = (i % 2 == 0) ? cal : ocr;
    m.caixa({w, d, h}, {0, 0, z + h / 2}, wall_t, {.bis = .04, .pai = v});
    m.caixa({w + .18, d + .18, h * .18}, {0, 0, z + h * .88}, vm, {.bis = .02, .pai = v});
    m.caixa({w + .60, d + .48, .20}, {0, 0, z + h + .06}, ou, {.bis = .04, .pai = v});
    int np = max(4, int(w / .90));
    for (int k = 0; k < np; k++) {
      double x = -w * .44 + w * .88 * k / max(1, np - 1);
      m.caixa({.32, d + .28, h * .66}, {x, 0, z + h * .40}, (k % 2 ? ou : cal), {.bis = .03, .pai = v});
      m.torno({{.18, 0}, {.19, .08}, {.08, .18}, {.01, .24}}, {x, -d * .52, z + h * .72}, ou, {.pai = v, .n = 10});
    }
    for (double sx : {-w * .49, w * .49}) {
      m.caixa({.56, .56, h * .76}, {sx, -d * .46, z + h * .48}, ou, {.bis = .06, .pai = v});
      m.torno({{.22, 0}, {.24, .12}, {.08, .28}, {.01, .38}}, {sx, -d * .46, z + h * .86}, ou, {.pai = v, .n = 10});
    }
    z += h + .16;
  }

  double rw = 5.25, rd = 2.50;
  m.caixa({rw, rd, .95}, {0, 0, z + .45}, ou, {.bis = .42, .pai = v});
  m.caixa({rw + .55, rd + .40, .28}, {0, 0, z}, cal, {.bis = .05, .pai = v});
  for (double sx : {-rw * .50, rw * .50}) {
    m.torno({{.75, 0}, {.78, .25}, {.52, .65}, {.18, .92}, {.01, 1.05}}, {sx, 0, z + .42}, ou, {.r = {0, PI / 2, 0}, .pai = v, .n = 16});
  }
  for (int k = -3; k <= 3; k++) {
    m.torno({{.16, 0}, {.24, .18}, {.14, .42}, {.18, .52}, {.06, .74}, {.01, .92}}, {k * .68, 0, z + .92}, ou, {.pai = v, .n = 14});
  }
}

// ---------- Fluted Kerala Granite Temple Pillar ----------
inline void pilar_granito(Mundo& m, V3 p, double h = 5.0) {
  auto gr = GRANITO();
  auto pt = GRANITO_ESCURO();
  m.caixa({1.02, 1.02, .38}, {p.x, p.y, .19}, pt, {.bis = .05});
  m.caixa({.76, .76, .42}, {p.x, p.y, .58}, gr, {.bis = .04});
  m.caixa({.58, .58, h - 1.55}, {p.x, p.y, .79 + (h - 1.55) / 2}, gr, {.bis = .06});
  m.caixa({.86, .86, .28}, {p.x, p.y, h - .62}, pt, {.bis = .04});
  m.caixa({1.16, .66, .34}, {p.x, p.y, h - .30}, gr, {.bis = .06});
}

// ---------- Kerala Wooden Boat (Kettuvallam — gently bobs!) ----------
inline void kettuvallam(Mundo& m, V3 p, double rot = .18, double s = 1) {
  No* v = m.vazio(p);
  v->l = lugar(p, {0, 0, rot}, {s, s, s});
  double fase = p.x * .7;
  v->move = [p, rot, s, fase](double q) {
    return lugar(p + V3(.12 * std::sin(q * .025 + fase), 0, .035 * std::sin(q * .06 + fase)),
                 {.018 * std::cos(q * .055 + fase), .012 * std::sin(q * .045 + fase), rot}, {s, s, s});
  };
  auto tk = TEAK_KERALA();
  auto palha = uma_vez("palha_barco", [] { return mtex("lona", {2, 2}, {.rug = .88, .tinta = "#D8B068", .mul = 1.15}); });
  m.caixa({4.4, 1.35, .52}, {0, 0, .28}, tk, {.bis = .22, .pai = v});
  for (double sx : {-2.45, 2.45}) {
    m.caixa({.85, .55, .42}, {sx, 0, .58}, tk, {.r = {0, sx > 0 ? -.45 : .45, 0}, .bis = .12, .pai = v});
  }
  m.torno({{.68, -1.3}, {.72, 0}, {.68, 1.3}}, {0, 0, .55}, palha, {.r = {0, PI / 2, 0}, .pai = v, .n = 18});
}

// ---------- Historic Arab-Sea / Travancore Sailing Merchant Dhow ----------
inline void barco_vela(Mundo& m, V3 p, double rot = .25, double s = 1) {
  No* v = m.vazio(p);
  v->l = lugar(p, {0, 0, rot}, {s, s, s});
  double fase = p.x * .4 + 1.2;
  v->move = [p, rot, s, fase](double q) {
    return lugar(p + V3(0, 0, .05 * std::sin(q * .05 + fase)),
                 {.024 * std::sin(q * .04 + fase), .018 * std::cos(q * .035 + fase), rot}, {s, s, s});
  };
  auto tk = MOGNO_ESCURO();
  auto vela = uma_vez("vela_lin", [] { return mtex("lona", {2, 2}, {.rug = .82, .tinta = "#FAF2E0", .mul = 1.08}); });
  m.caixa({5.2, 1.65, .82}, {0, 0, .38}, tk, {.bis = .30, .pai = v});
  m.caixa({1.6, 1.4, .58}, {-1.9, 0, 1.0}, tk, {.bis = .10, .pai = v});
  // Tall angled mast + sweeping billowing lateen sail
  m.cil(.09, 5.8, {.3, 0, 3.3}, tk, {.pai = v, .n = 10});
  m.malha({{-1.8, .08, 1.6}, {2.4, .08, 2.2}, {1.6, -.38, 5.4}, {-.8, -.32, 4.9}}, {{0, 1, 2, 3}}, vela, {.pai = v});
  m.caixa({4.6, .08, .08}, {.3, .12, 3.5}, tk, {.r = {0, -.18, 0}, .bis = .02, .pai = v});
}

// ---------- Kerala East Fort Town Street Buildings (surrounding East Nada skyline!) ----------
inline void vila_kerala(Mundo& m, V3 p, double w = 6.5, double d = 4.6, double h = 4.4, double rot = 0) {
  No* v = m.vazio(p);
  v->l = lugar(p, {0, 0, rot});
  auto cal = CAL_TEMPLO();
  auto te = TELHA_KERALA();
  auto tk = TEAK_KERALA();
  m.caixa({w, d, h}, {0, 0, h / 2}, cal, {.bis = .04, .pai = v});
  m.caixa({w + .2, d + .2, .22}, {0, 0, h * .52}, tk, {.bis = .02, .pai = v});
  for (int row = 0; row < 2; row++) {
    for (int col = -1; col <= 1; col++) {
      double z = row == 0 ? 1.15 : 3.05;
      m.caixa({.85, .14, .95}, {col * w * .28, -d * .50, z}, LANTERNA_QUENTE(), {.bis = .02, .pai = v});
    }
  }
  double rx = w * .58, ry = d * .60, rz = 1.9;
  m.malha({{-rx, -ry, h}, {rx, -ry, h}, {rx * .45, 0, h + rz}, {-rx * .45, 0, h + rz}}, {{0, 1, 2, 3}}, te, {.pai = v});
  m.malha({{rx, ry, h}, {-rx, ry, h}, {-rx * .45, 0, h + rz}, {rx * .45, 0, h + rz}}, {{0, 1, 2, 3}}, te, {.pai = v});
  m.malha({{-rx, ry, h}, {-rx, -ry, h}, {-rx * .45, 0, h + rz}}, {{0, 1, 2}}, te, {.pai = v});
  m.malha({{rx, -ry, h}, {rx, ry, h}, {rx * .45, 0, h + rz}}, {{0, 1, 2}}, te, {.pai = v});
}

// ---------- Hanging Iron Chains (vault atmosphere) ----------
inline void corrente_teto(Mundo& m, V3 p, double h = 1.8) {
  auto fe = mat("#3A3C4C", {.rug = .42, .met = .78});
  m.cil(.025, h, {p.x, p.y, p.z - h / 2}, fe, {.n = 8});
  m.torno({{.10, -.12}, {.12, 0}, {.05, .10}}, {p.x, p.y, p.z - h}, fe, {.n = 12});
}

// ---------- Subterranean Temple Granite Vault Chamber ----------
inline void cripta(Mundo& m, bool quente = false, bool degraus = false) {
  auto gr = GRANITO();
  auto pt = GRANITO_ESCURO();
  auto piso = uma_vez("piso_crip", [] {
    return mtex("paver", {.62, .62}, {.alt = "paver", .fb = .45, .rug = .76, .esp = .18, .tinta = "#A89EB2", .mul = 1.05});
  });
  m.chapa(-14, -10, 14, 7, 0, piso);
  m.caixa({20, .6, 5.8}, {0, 4.1, 2.9}, gr, {.bis = 0, .eixo = 0});
  m.caixa({.6, 15, 5.8}, {-5.8, -1.5, 2.9}, gr, {.bis = 0, .eixo = 1});
  m.caixa({.6, 15, 5.8}, {5.8, -1.5, 2.9}, gr, {.bis = 0, .eixo = 1});
  m.caixa({20, 15, .4}, {0, -1.5, 5.6}, pt, {.bis = 0});
  for (double x : {-3.4, 3.4}) {
    for (double y : {.6, 2.8, 3.9}) pilar_granito(m, {x, y, 0}, 5.45);
    m.caixa({.72, 8.8, .44}, {x, 1.4, 5.30}, pt, {.bis = .04});
  }
  // Overhead stone ceiling ribs & hanging chains
  for (double y : {-.6, 1.6, 3.4}) m.caixa({12.0, .48, .36}, {0, y, 5.35}, pt, {.bis = .03});
  if (degraus) {
    // Descending granite entry stair platform behind & at flanks!
    for (int i = 0; i < 4; i++) {
      m.caixa({2.8, .48, .22 * (i + 1)}, {-4.5, -.8 - i * .45, .11 * (i + 1)}, pt, {.bis = .03});
      m.caixa({2.8, .48, .22 * (i + 1)}, {4.5, -.8 - i * .45, .11 * (i + 1)}, pt, {.bis = .03});
    }
  }
  if (quente) {
    m.ceu("ceu4_por", {.amb = "#B08AB8", .forca = 1.05, .rot = 0, .chao = "#8A6654"});
    m.sol({-.3, .5, -.8}, 2.7, "#FFE2A8");
  } else {
    m.ceu("ceu4_noite", {.amb = "#6E86FF", .forca = 1.25, .rot = 0, .chao = "#5A629E"});
    m.sol({-.3, .5, -.8}, 2.8, "#C0D4FF");
  }
}

// ---------- Sculpted Twin-Cobra Vault B Heavy Iron Door (with subtle golden seam glow option!) ----------
inline void porta_vault_b(Mundo& m, V3 p, double s = 1, bool fresta_ouro = false) {
  No* v = m.vazio(p);
  v->l = lugar(p, {}, {s, s, s});
  auto fe = FERRO_PORTA();
  auto ou = OURO_TEMPLO();
  auto gr = GRANITO();
  auto vm = mat("#E8322E", {.emi = .45});
  m.caixa({4.25, .82, 3.85}, {0, .18, 1.925}, gr, {.bis = .09, .pai = v});
  m.caixa({4.65, 1.02, .42}, {0, .18, 3.78}, ou, {.bis = .05, .pai = v});
  m.caixa({3.45, .88, .28}, {0, .12, 4.10}, ou, {.bis = .06, .pai = v});
  m.caixa({2.85, .28, 3.22}, {0, -.04, 1.61}, fe, {.bis = .04, .pai = v});
  if (fresta_ouro) {
    m.caixa({.06, .35, 3.16}, {0, -.06, 1.61}, mat("#FFE07A", {.emi = 3.2, .cor_emi = "#FFB028"}), {.bis = .01, .pai = v});
  } else {
    m.caixa({.07, .35, 3.22}, {0, -.06, 1.61}, mat("#16141E"), {.bis = .01, .pai = v});
  }
  for (double z : {.36, .98, 1.60, 2.22, 2.84}) {
    m.caixa({2.75, .30, .065}, {0, -.05, z}, ou, {.bis = .01, .pai = v});
    for (double x : {-1.18, -.16, .16, 1.18}) {
      m.cil(.052, .11, {x, -.18, z}, ou, {.r = DEITA, .pai = v, .n = 14});
    }
  }
  for (int side : {-1, 1}) {
    vector<V3> corpo;
    for (double t : faixa(0, 1, 30)) {
      double z = .52 + t * 2.02;
      double x = side * (.60 + .24 * std::sin(t * 2.8 * PI));
      corpo.push_back({x, -.22, z});
    }
    m.tubo(corpo, .086, ou, {.pai = v, .n = 14});
    m.torno({{.16, -.26}, {.32, -.05}, {.30, .18}, {.14, .30}, {.01, .34}},
            {side * .60, -.23, 2.52}, ou, {.r = {0, 0, 0}, .pai = v, .n = 16});
    m.cil(.032, .08, {side * .60 - .09, -.32, 2.60}, mat("#1E0C12"), {.r = DEITA, .pai = v, .n = 10});
    m.cil(.032, .08, {side * .60 + .09, -.32, 2.60}, mat("#1E0C12"), {.r = DEITA, .pai = v, .n = 10});
    m.caixa({.04, .12, .14}, {side * .60, -.30, 2.34}, vm, {.bis = .01, .pai = v});
  }
}

// ---------- Shining Solid-Gold Idol Pedestal Inside Vault A ----------
inline void idolo_ouro(Mundo& m, V3 p, double s = 1) {
  No* v = m.vazio(p);
  v->l = lugar(p, {}, {s, s, s});
  auto ou = OURO_TEMPLO();
  auto rub = mat("#E82C34", {.rug = .16, .emi = .35, .esp = .92});
  m.caixa({.95, .72, .48}, {0, 0, .24}, GRANITO(), {.bis = .05, .pai = v});
  m.caixa({.78, .60, .14}, {0, 0, .54}, ou, {.bis = .03, .pai = v});
  m.torno({{.28, .60}, {.34, .72}, {.24, .88}, {.28, 1.15}, {.18, 1.44}, {.24, 1.66}, {.15, 1.84}, {.22, 2.00}, {.09, 2.24}, {.01, 2.36}}, {}, ou, {.pai = v, .n = 28});
  m.cil(.050, .06, {0, -.26, 1.32}, rub, {.r = DEITA, .pai = v, .n = 14});
  m.cil(.042, .06, {0, -.20, 1.92}, mat("#3CE0FF", {.emi = .55}), {.r = DEITA, .pai = v, .n = 14});
}

// ---------- 1. Upgraded Sree Padmanabhaswamy Exterior + Padmatheertham Pond + East Nada Town ----------
inline void patio_padmanabha(Mundo& m, const string& ceu, double rot, const V3& sol, double fsol, const string& csol, const string& amb, double famb, const string& chao_amb, const Nevoa& neb, bool cidade_extra = false) {
  m.ceu(ceu, {.amb = amb, .forca = famb, .rot = rot, .chao = chao_amb});
  m.sol(sol, fsol, csol);
  auto piso = uma_vez("piso_patio", [] {
    return mtex("paver", {.46, .46}, {.alt = "paver", .fb = .42, .rug = .80, .esp = .14, .tinta = "#E4D0B6", .mul = 1.04});
  });
  m.chapa(-140, -140, 140, 5.2, 0, piso);
  m.chapa(-140, 5.2, -9.2, 140, 0, piso);
  m.chapa(9.2, 5.2, 140, 140, 0, piso);
  m.chapa(-140, 15.8, 140, 140, 0, piso);
  // Reflective Padmatheertham pond
  m.chapa(-9.2, 5.2, 9.2, 15.8, -.28, mtex("ceu_paris", {.0022, .0035}, {.rug = .08, .esp = .88, .tinta = "#4AA8B4", .mul = 1.06, .nevoa = neb}));
  // 3 stepped granite ghat steps descending cleanly into the sacred pond!
  auto gr = GRANITO();
  for (int i = 0; i < 3; i++) {
    double zz = -.02 - i * .11;
    m.caixa({19.2, .48, .12}, {0, 5.05 + i * .34, zz}, gr, {.bis = .02});
    m.caixa({19.2, .48, .12}, {0, 16.05 - i * .34, zz}, gr, {.bis = .02});
  }
  m.caixa({.65, 11.4, .28}, {-9.35, 10.5, .04}, gr, {.bis = .03});
  m.caixa({.65, 11.4, .28}, {9.35, 10.5, .04}, gr, {.bis = .03});

  // Towering 7-tiered Sree Padmanabhaswamy East Gopuram + gold Dwajasthambam flagstaff!
  gopuram_padma(m, {0, 19.6, 0}, 1.22);
  dwajasthambam(m, {0, 16.4, 0}, 8.6);
  // Red-and-white vertical striped Kerala temple compound walls
  chuttumathil(m, -26.0, -7.8, 18.8, 2.35);
  chuttumathil(m, 7.8, 26.0, 18.8, 2.35);
  // Flanking terracotta-tiled East Nada shopfront mandapams with warm lit arches
  pavilhao_kerala(m, {-11.8, 10.6, 0}, 6.0, 3.8, 2.9, .26, true);
  pavilhao_kerala(m, {11.8, 10.6, 0}, 6.0, 3.8, 2.9, -.26, true);
  if (cidade_extra) {
    vila_kerala(m, {-18.5, 22.0, 0}, 7.2, 4.8, 4.6, .18);
    vila_kerala(m, {18.5, 22.0, 0}, 7.2, 4.8, 4.6, -.18);
    vila_kerala(m, {-12.5, 28.5, 0}, 8.0, 5.2, 5.2, .10);
    vila_kerala(m, {12.5, 28.5, 0}, 8.0, 5.2, 5.2, -.10);
  }
  // Swaying curved Kerala coconut palms
  coqueiro(m, {-7.8, 15.0, 0}, 9.5, 1.35, -.4, .2, 3);
  coqueiro(m, {8.0, 14.8, 0}, 9.1, -1.25, -.3, -.2, 7);
  coqueiro(m, {-12.8, 21.5, 0}, 10.6, 1.1, .3, .4, 11);
  coqueiro(m, {13.0, 22.0, 0}, 10.3, -1.2, .2, -.3, 15);
  serra(m, "#3B7048", 380, 42, -20, 220, 4);
  // Brass nilavilakku standing lamps flanking walkway & pond corners
  nilavilakku(m, {-2.15, 2.8, 0}, 1.05, true);
  nilavilakku(m, {2.15, 2.8, 0}, 1.05, true);
  nilavilakku(m, {-5.4, 4.75, 0}, .95, true);
  nilavilakku(m, {5.4, 4.75, 0}, .95, true);
  paris::bandeiras(m, {-9.2, 6.0, 4.2}, {9.2, 6.0, 4.2}, 16, {"#FF9E2C", "#FFFFFF", "#E0403C"});
}

// ---------- 2. Vizhinjam / Valiyathura Travancore Spice Port (Scene C) ----------
inline void porto_travancore(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#7AA8F4", .forca = .66, .rot = 110, .chao = "#B48C68"});
  m.sol(SOL_KER, 4.5, "#FFE8BE");
  auto deck = uma_vez("deck_k", [] {
    return mtex("deck_estacao", {.52, .52}, {.alt = "deck_estacao_alt", .fb = .45, .rug = .76, .tinta = "#D8AE7E", .mul = 1.08});
  });
  auto saco_t = uma_vez("saco_esp", [] { return mtex("saco", {1.2, 1.2}, {.rug = .88, .tinta = "#C8A068", .mul = 1.05}); });
  m.chapa(-140, -140, 140, 4.6, 0, deck);
  m.chapa(-360, 4.6, 360, 380, -.12, mtex("ceu_paris", {.0025, .006}, {.rug = .10, .esp = .84, .tinta = "#38A4C4", .mul = 1.08}));
  // Granite seawall edge & timber mooring bollards
  for (double x : {-3.2, -1.6, 0., 1.6, 3.2}) {
    m.cil(.14, .75, {x, 4.45, .36}, MOGNO_ESCURO(), {.n = 12});
  }
  // Authentic Kerala spice warehouse (Pandikashala) on left bank
  pavilhao_kerala(m, {-6.2, 3.2, 0}, 6.6, 4.2, 3.2, .12, true);
  // Billowing Arabian-Sea sailing merchant dhows + bobbing kettuvallam!
  barco_vela(m, {5.2, 14.2, .02}, -.35, 1.28);
  barco_vela(m, {-7.8, 18.8, .02}, .25, 1.15);
  kettuvallam(m, {1.8, 9.0, .02}, -.22, 1.25);
  kettuvallam(m, {-4.6, 12.2, .02}, .18, 1.10);
  coqueiro(m, {-8.2, 5.2, 0}, 9.2, 1.4, -.2, .3, 5);
  coqueiro(m, {6.8, 4.1, 0}, 8.6, -1.2, -.2, -.2, 9);
  serra(m, "#3B7048", 380, 42, -20, 220, 3);
  // Crates & stacked black-pepper spice sacks
  caixote(m, {-1.35, 2.0, 0}, {.76, .54, .50}, .15);
  m.caixa({.62, .45, .42}, {-2.05, 1.85, .21}, saco_t, {.bis = .14});
  m.caixa({.58, .44, .38}, {-2.02, 1.85, .58}, saco_t, {.r = {0, 0, .25}, .bis = .14});
  barril(m, {1.15, 2.2, 0}, nullptr, 1.12);
  barril(m, {-.45, 2.5, 0}, nullptr, 1.05);
  moedas(m, {1.15, -.92, 0}, {{0, 0, 12}, {.14, .03, 9}, {-.10, .05, 8}}, 1.65);
  frente(m, "verde", {{2.3, -.75, .58}, {-2.3, -.65, .58}}, 11);
}

// ---------- 3. Kuthira Malika Royal Travancore Treasury Pavilion (Scene D) ----------
inline void palacio_kuthira(Mundo& m) {
  auto tk = TEAK_KERALA();
  auto mg = MOGNO_ESCURO();
  auto piso = uma_vez("piso_pal", [] {
    return mtex("parquet", {.55, .55}, {.rug = .30, .esp = .48, .tinta = "#D8A878", .mul = 1.06});
  });
  m.ceu("ceu4_por", {.amb = "#B88A94", .forca = .68, .rot = 0, .chao = "#6A4230"});
  m.sol({-.38, .52, -.72}, 2.4, "#FFE4AA");
  m.chapa(-14, -10, 14, 5.2, 0, piso);
  // Crimson damask royal wall tapestry + dark carved teak dado rail
  m.caixa({20, .35, 5.8}, {0, 4.35, 2.9}, VELUDO_RUBI(), {.bis = 0, .eixo = 0});
  m.caixa({20, .44, 1.25}, {0, 4.32, .625}, mg, {.bis = .02, .eixo = 0});
  m.caixa({20, .50, .14}, {0, 4.30, 1.28}, OURO_TEMPLO(), {.bis = .02, .eixo = 0});
  // Glowing carved arched Kerala palace windows
  for (double x : {-3.1, 3.1}) {
    m.caixa({1.4, .18, 2.4}, {x, 4.18, 2.65}, JANELA_DIA(), {.bis = .03});
    m.caixa({1.58, .26, .16}, {x, 4.16, 3.88}, mg, {.bis = .03});
    m.caixa({1.58, .26, .16}, {x, 4.16, 1.44}, mg, {.bis = .03});
  }
  m.caixa({20, 14, .35}, {0, -1.5, 5.45}, mg, {.bis = 0});
  // Carved teak pillars + hanging brass thookuvilakku oil chandeliers!
  for (double x : {-2.2, 2.2}) {
    m.caixa({.40, .40, 5.4}, {x, 3.7, 2.7}, tk, {.bis = .05});
    m.caixa({.64, .64, .24}, {x, 3.7, .12}, GRANITO(), {.bis = .03});
    m.caixa({.68, .68, .26}, {x, 3.7, 4.90}, OURO_TEMPLO(), {.bis = .04});
  }
  thookuvilakku(m, {-1.45, 1.85, 5.28}, 1.35, 1.0, .4);
  thookuvilakku(m, {1.45, 1.85, 5.28}, 1.35, 1.0, 2.1);
  // Raised granite dais holding the royal treasury chest!
  m.caixa({2.1, 1.5, .24}, {.15, 1.45, .12}, GRANITO(), {.bis = .04});
  bau(m, {.15, 1.45, .24}, 0, [](double q) { return -1.55 * suav((q - 595) / 22); }, .86);
  moedas(m, {.15, 1.32, .30}, {{0, 0, 14}, {.16, .04, 10}, {-.14, .02, 11}}, 1.65);
  nilavilakku(m, {-1.9, 2.1, 0}, 1.08, true);
  nilavilakku(m, {1.9, 2.1, 0}, 1.08, true);
  m.luz({.15, 1.1, 1.3}, 125, "#FFD260", 4.5, true);
  m.luz({0, .4, 3.9}, 140, "#FFE4B0", 12, false);
}

// ---------- 4. Kerala High Court Neo-Classical Courtroom (Scene E — 2009 Petition) ----------
inline void tribunal_kerala(Mundo& m) {
  auto mg = MOGNO_ESCURO();
  auto cal = CAL_TEMPLO();
  m.ceu("ceu4_dia", {.amb = "#9AB4E2", .forca = .72, .rot = 0, .chao = "#6A5A4E"});
  m.sol({-.35, .55, -.75}, 2.4, "#FFF0D0");
  m.chapa(-14, -10, 14, 5.2, 0, MARMORE_XADREZ());
  m.caixa({20, .35, 6.0}, {0, 4.35, 3.0}, cal, {.bis = 0, .eixo = 0});
  m.caixa({20, .44, 1.45}, {0, 4.32, .725}, mg, {.bis = .02, .eixo = 0});
  m.caixa({20, 14, .35}, {0, -1.5, 5.8}, cal, {.bis = 0});
  // Tall emerald-ivory arched Colonial courtroom windows pouring bright daylight!
  for (double x : {-3.4, 3.4}) {
    m.caixa({1.65, .18, 3.15}, {x, 4.18, 2.95}, JANELA_DIA(), {.bis = .03});
    m.caixa({1.85, .28, .22}, {x, 4.16, 4.55}, mat("#2C6E58", {.rug = .55}), {.bis = .04});
    m.caixa({.12, .22, 3.15}, {x, 4.15, 2.95}, mg, {.bis = .01});
  }
  // Elevated carved mahogany Judge's Bench & backdrop crest
  m.caixa({2.8, 1.15, 1.05}, {1.2, 2.35, .525}, mg, {.bis = .05});
  m.caixa({2.95, 1.25, .10}, {1.2, 2.35, 1.08}, OURO_TEMPLO(), {.bis = .02});
  m.caixa({2.4, .18, 2.8}, {0, 4.15, 2.8}, mg, {.bis = .04});
  m.torno({{.36, -.06}, {.38, .06}, {.02, .08}}, {0, 4.02, 3.35}, OURO_TEMPLO(), {.r = DEITA, .n = 24});
  // Witness podium rail for Sundararajan + stacks of leather law books
  m.caixa({1.1, .55, .92}, {-1.45, 2.15, .46}, mg, {.bis = .04});
  for (int i = 0; i < 3; i++) {
    m.caixa({.42, .28, .09}, {-.4 + i * .03, 2.22, 1.14 + i * .095}, i % 2 ? VERMELHO_WALL() : mat("#2C4868"), {.bis = .01});
  }
  m.luz({0, .4, 4.2}, 155, "#FFF2D8", 12, true);
  m.luz({-2.5, 2.4, 2.5}, 95, "#DCEEFF", 9, false);
  m.luz({2.5, 2.4, 2.5}, 95, "#FFE8BE", 9, false);
}

// ---------- 5. Vault A Packed 24K Gold Hoard (bounce panels hidden strictly above camera!) ----------
inline void pilha_lingotes(Mundo& m, V3 p, int camadas = 4, double rot = 0, double s = 1) {
  No* v = m.vazio(p);
  v->l = lugar(p, {0, 0, rot}, {s, s, s});
  auto ou = OURO_TEMPLO();
  for (int c = 0; c < camadas; c++) {
    int n = camadas - c;
    for (int i = 0; i < n; i++) {
      double x = (i - (n - 1) * .5) * .36;
      m.caixa({.32, .16, .12}, {x, 0, .06 + c * .125}, ou, {.bis = .02, .pai = v});
    }
  }
}

inline void monte_ouro(Mundo& m, V3 p, double r = 1.15, double h = .95, int seed = 1) {
  Sorte g(uint64_t(seed) + 331);
  auto ou = OURO_CLARO();
  auto ou2 = OURO_ESCURO();
  m.torno({{r * 1.05, 0}, {r * .95, h * .24}, {r * .72, h * .58}, {r * .38, h * .86}, {.05, h}}, p, ou2, {.n = 28});
  vector<V3> pts;
  vector<double> rads;
  for (int i = 0; i < 42; i++) {
    double a = g.entre(0, 2 * PI), d = g.entre(.10, r * .94);
    double z = h * max(0., 1 - (d / r) * (d / r)) + g.entre(.01, .08);
    pts.push_back(p + V3(std::cos(a) * d, std::sin(a) * d, z));
    rads.push_back(g.entre(.065, .155));
  }
  pedras(m, pts, rads, seed, {.sub = 2, .irr = {.22, .16}, .tinta = ou});
}

inline void tesouro_vault_a(Mundo& m, bool com_idolo = true) {
  auto ou = OURO_TEMPLO();
  monte_ouro(m, {0, 3.25, 0}, 2.05, 1.62, 1);
  monte_ouro(m, {-2.35, 2.75, 0}, 1.60, 1.32, 2);
  monte_ouro(m, {2.35, 2.75, 0}, 1.60, 1.32, 3);
  monte_ouro(m, {-2.75, 1.45, 0}, 1.18, .90, 4);
  monte_ouro(m, {2.75, 1.45, 0}, 1.18, .90, 5);
  monte_ouro(m, {-1.15, 2.45, 0}, .95, .72, 6);
  monte_ouro(m, {1.15, 2.45, 0}, .95, .72, 7);

  pilha_lingotes(m, {-2.15, 1.65, 0}, 5, .25, 1.15);
  pilha_lingotes(m, {2.15, 1.65, 0}, 5, -.25, 1.15);
  pilha_lingotes(m, {-2.65, 2.85, .65}, 4, .18, 1.10);
  pilha_lingotes(m, {2.65, 2.85, .65}, 4, -.18, 1.10);
  pilha_lingotes(m, {-1.88, .68, 0}, 3, .40, 1.05);
  pilha_lingotes(m, {1.88, .68, 0}, 3, -.35, 1.05);

  bau(m, {-2.15, 2.15, .38}, .35, [](double) { return -1.68; }, .92);
  bau(m, {2.15, 2.15, .38}, -.35, [](double) { return -1.68; }, .92);
  bau(m, {-1.05, 3.05, .52}, .18, [](double) { return -1.65; }, .96);
  bau(m, {1.05, 3.05, .52}, -.18, [](double) { return -1.65; }, .96);

  for (V3 k : {V3(-1.45, 2.55, 1.05), V3(1.45, 2.55, 1.05), V3(-2.55, 1.85, .75), V3(2.55, 1.85, .75)}) {
    m.torno({{.16, 0}, {.22, .16}, {.10, .38}, {.14, .48}, {.04, .68}, {.01, .82}}, k, ou, {.n = 16});
  }
  moedas(m, {-.52, 1.55, 0}, {{0, 0, 22}, {.16, .04, 18}, {-.14, .06, 16}, {.08, -.14, 14}, {.28, -.06, 12}}, 1.85);
  moedas(m, {.58, 1.55, 0}, {{0, 0, 20}, {.18, -.04, 16}, {-.16, .05, 18}, {-.05, -.14, 15}, {.26, .08, 13}}, 1.85);
  moedas(m, {-1.85, .15, 0}, {{0, 0, 18}, {.14, .05, 14}, {-.12, .04, 12}}, 1.80);
  moedas(m, {1.85, .15, 0}, {{0, 0, 19}, {.16, -.03, 15}, {-.14, .06, 13}}, 1.80);
  moedas(m, {0, .05, 0}, {{0, 0, 12}, {.14, .04, 9}, {-.15, -.02, 10}}, 1.70);

  if (com_idolo) {
    idolo_ouro(m, {0, 2.65, .68}, 1.35);
  }
}

// ---------- 6. Royal Palace Open-Air Veranda (Scene K — Dusk Palms & Gopuram Silhouette!) ----------
inline void varanda_real(Mundo& m) {
  auto tk = TEAK_KERALA();
  auto mg = MOGNO_ESCURO();
  auto piso = uma_vez("piso_ver", [] {
    return mtex("mosaico", {.55, .55}, {.rug = .34, .esp = .42, .tinta = "#EAD6C0", .mul = 1.05});
  });
  m.ceu("ceu4_por", {.amb = "#A67C9E", .forca = .72, .rot = 90, .chao = "#6A4236"});
  m.sol(SOL_POR, 3.0, "#FFD496");
  m.chapa(-14, -10, 14, 3.8, 0, piso);
  m.caixa({3.4, 8.2, .025}, {0, .6, .012}, mat("#A82428", {.rug = .88}), {.bis = .005});
  m.caixa({3.6, 8.2, .018}, {0, .6, .009}, OURO_TEMPLO(), {.bis = .005});
  // Slanted carved Kerala wooden charupadi balustrade looking OUT onto night palms & gopuram!
  m.caixa({16, .34, .95}, {0, 3.65, .475}, mg, {.bis = .03});
  for (double x : passos(-4.2, 4.2, .84)) {
    m.caixa({.12, .22, .65}, {x, 3.65, 1.15}, tk, {.r = {.35, 0, 0}, .bis = .02});
  }
  m.caixa({16, .18, .12}, {0, 3.78, 1.48}, OURO_TEMPLO(), {.bis = .02});
  // Open carved veranda teak pillars framing the twilight view!
  for (double x : {-3.4, -1.6, 1.6, 3.4}) {
    m.caixa({.42, .42, 5.2}, {x, 3.45, 2.6}, tk, {.bis = .04});
    m.caixa({.64, .64, .24}, {x, 3.45, 4.9}, OURO_TEMPLO(), {.bis = .03});
  }
  m.caixa({20, 10, .35}, {0, -1.0, 5.25}, mg, {.bis = 0});
  thookuvilakku(m, {0, 1.9, 5.08}, 1.25, 1.05, .8);
  // Distant dusk palms & glowing East Gopuram across the garden!
  coqueiro(m, {-4.2, 8.2, -1.2}, 8.8, .9, -.2, .3, 21);
  coqueiro(m, {4.4, 8.6, -1.2}, 9.2, -1.0, -.2, -.2, 23);
  gopuram_padma(m, {0, 22.0, -1.5}, .85);
  nilavilakku(m, {-2.1, 2.3, 0}, 1.08, true);
  nilavilakku(m, {2.1, 2.3, 0}, 1.08, true);
  m.luz({0, .4, 3.8}, 145, "#FFD898", 12, true);
}

// ---------- 7. CAG Historical Archives & Ledger Library (Scene L) ----------
inline void arquivo_cag(Mundo& m) {
  auto mg = MOGNO_ESCURO();
  auto tk = TEAK_KERALA();
  auto piso = uma_vez("piso_arq", [] {
    return mtex("tabuado9", {.55, .55}, {.alt = "tabuado9_alt", .fb = .45, .rug = .48, .tinta = "#B88A60", .mul = 1.02});
  });
  m.ceu("ceu4_noite", {.amb = "#6E82B4", .forca = .68, .rot = 0, .chao = "#544038"});
  m.sol({-.35, .55, -.75}, 1.9, "#D8E4FF");
  m.chapa(-14, -10, 14, 5.0, 0, piso);
  m.caixa({20, .35, 5.8}, {0, 4.35, 2.9}, tk, {.bis = 0, .eixo = 0});
  m.caixa({20, 14, .35}, {0, -1.5, 5.5}, mg, {.bis = 0});
  // Towering floor-to-ceiling teak bookshelves packed with colorful bound ledgers!
  const char* book_cols[] = {"#8E2428", "#2C5844", "#2E4A7C", "#C48A28", "#6A3A58", "#B4562C"};
  Sorte sr(707);
  for (double bx : {-2.95, 2.95}) {
    m.caixa({2.15, .52, 4.55}, {bx, 3.92, 2.275}, mg, {.bis = .04});
    for (int sh = 0; sh < 5; sh++) {
      double z = .55 + sh * .80;
      m.caixa({2.02, .56, .08}, {bx, 3.90, z}, tk, {.bis = .01});
      for (int b = 0; b < 9; b++) {
        double x = bx - .84 + b * .205;
        double bh = sr.entre(.48, .66);
        m.caixa({.15, .36, bh}, {x, 3.84, z + .04 + bh / 2}, mat(book_cols[(b + sh) % 6], {.rug = .72}), {.bis = .01});
      }
    }
  }
  // Tall center dusk transom window with cool blue glow
  m.caixa({1.95, .20, 2.85}, {0, 4.18, 2.85}, JANELA_NOITE(), {.bis = .03});
  m.caixa({2.15, .28, .18}, {0, 4.16, 4.30}, mg, {.bis = .03});
  m.caixa({.12, .24, 2.85}, {0, 4.15, 2.85}, mg, {.bis = .01});
  // Archive table + glowing green-shaded brass banker's lamp + open ledgers!
  m.caixa({2.1, .95, .10}, {-1.45, 2.05, .82}, mg, {.bis = .02});
  for (double dx : {-2.3, -.6}) m.caixa({.14, .75, .80}, {dx, 2.05, .40}, mg, {.bis = .02});
  m.torno({{.14, 0}, {.05, .08}, {.04, .34}, {.18, .44}, {.02, .50}}, {-1.85, 2.05, .87}, mat("#1C8C54", {.emi = .85, .cor_emi = "#44E890"}), {.n = 16});
  m.caixa({.54, .38, .08}, {-1.15, 2.0, .90}, mat("#F4EAD2", {.rug = .75}), {.r = {0, 0, .18}, .bis = .01});
  m.luz({-1.6, 1.5, 1.6}, 195, "#FFE6A8", 6.5, true);
  m.luz({0, .4, 3.8}, 215, "#DCE8FF", 13, false);
  m.luz({2.2, 2.2, 2.4}, 175, "#FFD894", 10, false);
}

// ---------- 8. Supreme Court of India Grand Marble Rotunda (Scene M — 2020 Ruling) ----------
inline void suprema_corte(Mundo& m) {
  auto mb = MARMORE_BRANCO();
  auto mg = MOGNO_ESCURO();
  auto ou = OURO_TEMPLO();
  m.ceu("ceu4_dia", {.amb = "#A6B8DC", .forca = .66, .rot = 0, .chao = "#6A5A50"});
  m.sol({-.32, .55, -.76}, 2.4, "#FFF2D8");
  m.chapa(-14, -10, 14, 5.4, 0, MARMORE_XADREZ());
  m.caixa({20, .35, 6.4}, {0, 4.45, 3.2}, mb, {.bis = 0, .eixo = 0});
  m.caixa({20, 14, .35}, {0, -1.5, 6.2}, mb, {.bis = 0});
  // Soaring fluted white marble colonnade + gold capitals
  for (double x : {-3.6, -2.1, 2.1, 3.6}) {
    m.cil(.30, 5.8, {x, 3.85, 2.9}, mb, {.n = 24});
    m.caixa({.76, .76, .26}, {x, 3.85, .13}, mb, {.bis = .04});
    m.caixa({.76, .76, .30}, {x, 3.85, 5.65}, ou, {.bis = .04});
  }
  // Tall burgundy velvet apse drape behind Judge's Bench + gleaming gold emblem crest!
  m.caixa({3.8, .22, 4.6}, {0, 4.22, 2.6}, VELUDO_RUBI(), {.bis = .04});
  m.caixa({4.1, .28, .22}, {0, 4.20, 4.95}, ou, {.bis = .03});
  m.torno({{.44, -.06}, {.48, .05}, {.04, .10}}, {0, 4.08, 3.65}, ou, {.r = DEITA, .n = 24});
  // Elevated curved mahogany Judge's Bench trimmed with gold
  m.caixa({3.2, 1.15, .96}, {0, 2.15, .48}, mg, {.bis = .05});
  m.caixa({3.35, 1.24, .10}, {0, 2.15, .98}, ou, {.bis = .02});
  m.luz({0, .4, 4.4}, 165, "#FFF0D0", 13, true);
  m.luz({-2.8, 2.2, 2.6}, 85, "#FFE4B0", 8, false);
  m.luz({2.8, 2.2, 2.6}, 85, "#FFE4B0", 8, false);
}

// ---------- Scene Environments (O + A–N) ----------
inline void lugar_O(Mundo& m) {
  patio_padmanabha(m, "ceu4_dia", 20, SOL_KER, 4.7, "#FFF0C8", "#7AA8F4", .68, "#BA946C", {"#D2E4F4", 75, 420, .62}, false);
  nilavilakku(m, {-1.55, .25, 0}, 1.08, true);
  nilavilakku(m, {1.55, .25, 0}, 1.08, true);
  frente(m, "verde", {{2.35, -.75, .62}, {-2.38, -.60, .60}}, 2);
}

inline void lugar_A(Mundo& m) {
  patio_padmanabha(m, "ceu4_dia", 30, SOL_KER, 4.6, "#FFF0C8", "#7AA8F4", .66, "#BA946C", {"#D2E4F4", 75, 420, .62}, false);
  caixote(m, {-1.60, -.92, 0}, {.54, .40, .36}, .18);
  cadeado(m, {1.25, -.95, .14}, {.2, .1, -.4}, 1.35);
  frente(m, "verde", {{2.35, -.75, .62}, {-2.38, -.60, .60}}, 5);
}

inline void lugar_B(Mundo& m) {
  patio_padmanabha(m, "ceu4_por", 95, SOL_POR, 4.8, "#FFD092", "#8E70B2", .62, "#A8664A", {"#EDA884", 60, 380, .66}, true);
  nilavilakku(m, {-1.55, -.45, 0}, 1.08, true);
  nilavilakku(m, {1.55, -.45, 0}, 1.08, true);
  frente(m, "seco", {{2.25, -.7, .55}, {-2.25, -.65, .52}}, 8);
}

inline void lugar_C(Mundo& m) { porto_travancore(m); }
inline void lugar_D(Mundo& m) { palacio_kuthira(m); }
inline void lugar_E(Mundo& m) { tribunal_kerala(m); }

inline void lugar_F(Mundo& m) {
  cripta(m, false, true);
  porta_vault_b(m, {0, 3.65, 0}, 1.04, false);
  corrente_teto(m, {-1.8, 1.5, 5.4}, 1.75);
  corrente_teto(m, {1.8, 1.5, 5.4}, 1.55);
  nilavilakku(m, {-1.65, 1.05, 0}, 1.08, true);
  nilavilakku(m, {1.65, 1.05, 0}, 1.08, true);
  m.luz({-1.45, .95, 1.6}, 195, "#FFD47E", 10.5, true);
  m.luz({1.45, .95, 1.6}, 185, "#FFD47E", 10.5, false);
  m.luz({0, 1.2, 2.8}, 190, "#A8C4FF", 12.0, false);
  cadeado(m, {1.25, -.75, .14}, {.25, .1, -.4}, 1.3);
}

inline void lugar_G(Mundo& m) {
  cripta(m, true, false);
  tesouro_vault_a(m, false);
  bau(m, {0, 2.45, .36}, 0, [](double q) { return -1.72 * suav((q - 1115) / 16); }, 1.05);
  // Bounce panels tucked strictly behind/above camera frustum (y = -0.35, z = 5.38) — ZERO visible white edge!
  auto refl = uma_vez("refl_ouro", [] { return mat("#FFF0B8", {.emi = 2.6, .cor_emi = "#FFE088"}); });
  m.caixa({5.6, 1.2, .06}, {0, -.45, 5.38}, refl, {.bis = 0});
  m.luz({0, 1.15, 2.35}, 250, "#FFF2C4", .26, true);
  m.luz({-2.0, 1.15, 2.25}, 195, "#FFE498", .26, false);
  m.luz({2.0, 1.15, 2.25}, 195, "#FFE498", .26, false);
  m.luz({0, 2.8, 3.8}, 105, "#FFD880", 2.5, false);
  nilavilakku(m, {-2.15, .35, 0}, 1.05, true);
  nilavilakku(m, {2.15, .35, 0}, 1.05, true);
}

inline void lugar_H(Mundo& m) {
  cripta(m, true, false);
  tesouro_vault_a(m, true);
  // Bounce panel strictly tucked above/behind camera frustum (y = -0.45, z = 5.38) — ZERO corner edge!
  auto refl = uma_vez("refl_ouro", [] { return mat("#FFF0B8", {.emi = 2.6, .cor_emi = "#FFE088"}); });
  m.caixa({6.0, 1.2, .06}, {0, -.45, 5.38}, refl, {.bis = 0});
  m.luz({-.6, 1.0, 2.45}, 285, "#FFF4CC", .25, true);
  m.luz({.8, 1.1, 2.35}, 265, "#FFF0BE", .25, false);
  m.luz({-2.2, 1.2, 2.35}, 215, "#FFE090", .28, false);
  m.luz({2.2, 1.2, 2.35}, 215, "#FFE090", .28, false);
  m.luz({0, 2.8, 3.8}, 115, "#FFD880", 2.5, false);
  nilavilakku(m, {-2.25, .35, 0}, 1.05, true);
  nilavilakku(m, {2.25, .35, 0}, 1.05, true);
}

inline void lugar_I(Mundo& m) {
  patio_padmanabha(m, "ceu4_dia", 15, SOL_KER, 4.7, "#FFF2C8", "#7EA8F6", .68, "#C09668", {"#D8E6F4", 75, 420, .60}, true);
  moedas(m, {-1.35, -.75, 0}, {{0, 0, 16}, {.18, .04, 12}, {-.14, .06, 13}}, 1.75);
  moedas(m, {1.35, -.75, 0}, {{0, 0, 15}, {.16, -.02, 11}, {-.12, .05, 12}}, 1.75);
  frente(m, "verde", {{2.35, -.75, .60}, {-2.35, -.65, .60}}, 22);
}

inline void lugar_J(Mundo& m) {
  cripta(m, false, true);
  porta_vault_b(m, {0, 3.25, 0}, 1.10, true);
  corrente_teto(m, {-1.95, 1.2, 5.4}, 1.65);
  corrente_teto(m, {1.95, 1.2, 5.4}, 1.85);
  nilavilakku(m, {-1.72, 1.25, 0}, 1.12, true);
  nilavilakku(m, {1.72, 1.25, 0}, 1.12, true);
  m.luz({-1.5, 1.05, 1.6}, 215, "#FFD47E", 10.5, true);
  m.luz({1.5, 1.05, 1.6}, 215, "#FFD47E", 10.5, false);
  m.luz({0, 1.4, 2.4}, 225, "#A8C6FF", 12.0, false);
}

inline void lugar_K(Mundo& m) { varanda_real(m); }
inline void lugar_L(Mundo& m) { arquivo_cag(m); }
inline void lugar_M(Mundo& m) { suprema_corte(m); }

inline void lugar_N(Mundo& m) {
  cripta(m, false, true);
  porta_vault_b(m, {0, 3.25, 0}, 1.12, true);
  corrente_teto(m, {-1.95, 1.1, 5.4}, 1.75);
  corrente_teto(m, {1.95, 1.1, 5.4}, 1.65);
  nilavilakku(m, {-1.76, 1.25, 0}, 1.14, true);
  nilavilakku(m, {1.76, 1.25, 0}, 1.14, true);
  m.luz({-1.5, 1.05, 1.65}, 225, "#FFD47E", 11.0, true);
  m.luz({1.5, 1.05, 1.65}, 225, "#FFD47E", 11.0, false);
  m.luz({0, 1.4, 2.5}, 230, "#A6C4FF", 12.0, false);
}
