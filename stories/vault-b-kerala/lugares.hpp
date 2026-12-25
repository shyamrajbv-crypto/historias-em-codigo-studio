// lugares.hpp : Authentic Sree Padmanabhaswamy Temple & Kerala architecture
//   - 7-tiered sculpted golden-ivory Dravidian gopuram (NOT boxy blocks!)
//   - Sacred Padmatheertham pond with granite ghats & sky/temple reflection
//   - Red-and-white striped Kerala chuttumathil compound wall + terracotta Mangalore roofs
//   - Tall curved ringed coconut palms (coqueiro) with arching feathery fronds & coconuts
//   - Brass nilavilakku standing oil lamps with warm glowing flames
//   - Fluted granite colonnade (Seevelippura) & carved rosewood/teak Travancore court hall
//   - Bold twin-cobra sculpted Vault B iron door flanked by nilavilakku lamps
#pragma once
#include "historia.hpp"

const V3 SOL_KER{-.54, .46, -.70};
const V3 SOL_POR{-.70, .54, -.46};
const V3 SOL_NOI{-.40, .52, -.75};

// ---------- Rich Authentic Kerala Materials ----------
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
inline Tinta FERRO_PORTA() {
  return uma_vez("ferro_vb", [] {
    return mat("#4F5266", {.rug = .42, .met = .74, .esp = .65});
  });
}
inline Tinta VERMELHO_WALL() {
  return uma_vez("verm_w", [] {
    return mat("#A8342A", {.rug = .86, .esp = .08});
  });
}

// ---------- Tall Curved Kerala Coconut Palm (coqueiro) ----------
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

  // Curved ringed trunk
  vector<V3> tr;
  const int NT = 14;
  for (int i = 0; i <= NT; i++) {
    double t = double(i) / NT;
    double curve = t * t * .8 + t * .2;
    tr.push_back({inclina_x * curve, inclina_y * curve, h * t});
  }
  m.tubo(tr, .20, casca, {.pai = v, .n = 12});
  // Thickened root base flare
  m.torno({{.34, 0}, {.26, .35}, {.21, .85}}, {}, casca, {.pai = v, .n = 14});

  V3 topo = tr.back();
  // Golden-green coconut cluster right beneath fronds
  for (int k = 0; k < 5; k++) {
    double a = k * 2 * PI / 5 + .3;
    m.torno({{.01, -.14}, {.12, -.08}, {.14, 0}, {.12, .08}, {.01, .14}},
            topo + V3(std::cos(a) * .20, std::sin(a) * .20, -.22 - (k % 2) * .08), coco, {.pai = v, .n = 10});
  }

  // 13 sweeping arching feathery fronds (outer drooping ring + inner upright ring)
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
      V3 c = topo + dir * (len * t) + V3(0, 0, z);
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
    No* fno = m.malha(V, F, k % 2 ? folha1 : folha2, {.pai = v});
    fno->sombra = true;
  }
}

// ---------- Authentic Kerala Brass Nilavilakku Standing Oil Lamp ----------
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
    for (int k = 0; k < 5; k++) {
      double a = k * 2 * PI / 5;
      m.torno({{.01, 0}, {.026, .03}, {.018, .08}, {.002, .12}},
              {std::cos(a) * .22, std::sin(a) * .22, 1.11}, chama, {.pai = v, .n = 8});
    }
  }
  return v;
}

// ---------- Red-and-White Vertical Striped Kerala Temple Wall (Chuttumathil) ----------
inline void chuttumathil(Mundo& m, double x0, double x1, double y, double h = 2.05) {
  double L = x1 - x0;
  auto br = CAL_TEMPLO();
  auto vm = VERMELHO_WALL();
  auto te = TELHA_KERALA();
  int n = max(4, int(L / .72));
  double w = L / n;
  for (int i = 0; i < n; i++) {
    m.caixa({w + .01, .52, h}, {x0 + (i + .5) * w, y, h / 2}, i % 2 ? vm : br, {.bis = .01});
  }
  // Sloped terracotta clay tile cap overhanging both sides
  m.malha({{x0 - .15, y - .42, h}, {x1 + .15, y - .42, h}, {x1 + .15, y, h + .34}, {x0 - .15, y, h + .34}}, {{0, 1, 2, 3}}, te);
  m.malha({{x1 + .15, y + .42, h}, {x0 - .15, y + .42, h}, {x0 - .15, y, h + .34}, {x1 + .15, y, h + .34}}, {{0, 1, 2, 3}}, te);
}

// ---------- Steeply Pitched Kerala Mangalore-Tile Pavilion (Mandapam / Naalukettu) ----------
inline void pavilhao_kerala(Mundo& m, V3 p, double w = 6.2, double d = 3.8, double h = 2.9, double rot = 0) {
  No* v = m.vazio(p);
  v->l = lugar(p, {0, 0, rot});
  auto gr = GRANITO();
  auto br = CAL_TEMPLO();
  auto te = TELHA_KERALA();
  auto tk = TEAK_KERALA();
  // Molded granite plinth
  m.caixa({w + .5, d + .5, .42}, {0, 0, .21}, gr, {.bis = .04, .pai = v});
  // Recessed plaster inner wall
  m.caixa({w - .8, d - 1.1, h - .42}, {0, .35, .42 + (h - .42) / 2}, br, {.bis = .02, .pai = v});
  // 4 carved front pillars
  for (int i = 0; i < 4; i++) {
    double x = -w * .42 + w * .84 * i / 3.;
    m.caixa({.32, .32, h - .42}, {x, -d * .44, .42 + (h - .42) / 2}, gr, {.bis = .03, .pai = v});
    m.caixa({.48, .48, .22}, {x, -d * .44, h - .10}, tk, {.bis = .02, .pai = v});
  }
  // Wooden fascia beam
  m.caixa({w + .6, d + .6, .18}, {0, 0, h}, tk, {.bis = .02, .pai = v});
  // Classic steep curved Kerala Mangalore terracotta-tile hip roof!
  double rx = w * .62, ry = d * .64, rz = 1.65;
  m.malha({{-rx, -ry, h}, {rx, -ry, h}, {rx * .42, 0, h + rz}, {-rx * .42, 0, h + rz}}, {{0, 1, 2, 3}}, te, {.pai = v});
  m.malha({{rx, ry, h}, {-rx, ry, h}, {-rx * .42, 0, h + rz}, {rx * .42, 0, h + rz}}, {{0, 1, 2, 3}}, te, {.pai = v});
  m.malha({{-rx, ry, h}, {-rx, -ry, h}, {-rx * .42, 0, h + rz}}, {{0, 1, 2}}, te, {.pai = v});
  m.malha({{rx, -ry, h}, {rx, ry, h}, {rx * .42, 0, h + rz}}, {{0, 1, 2}}, te, {.pai = v});
  // Golden ridge finials
  auto ou = OURO_TEMPLO();
  m.caixa({rx * .86, .14, .14}, {0, 0, h + rz}, ou, {.bis = .03, .pai = v});
  for (double x : {-rx * .38, 0., rx * .38}) {
    m.torno({{.08, 0}, {.12, .12}, {.05, .28}, {.01, .42}}, {x, 0, h + rz + .06}, ou, {.pai = v, .n = 12});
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

  // Heavy stepped granite adhishthanam base (carved plinth + pilasters + striped side flanks)
  m.caixa({13.8, 5.4, .55}, {0, 0, .275}, gr, {.bis = .06, .pai = v});
  m.caixa({12.6, 4.8, 3.65}, {0, 0, .55 + 1.825}, gr, {.bis = .06, .pai = v});
  m.caixa({13.2, 5.1, .34}, {0, 0, 4.28}, ou, {.bis = .04, .pai = v});
  // Deep carved granite entrance archway (pradakshina portal)
  m.caixa({3.0, 5.05, 3.25}, {0, 0, 1.65}, mat("#19121C", {.rug = .96}), {.bis = .02, .pai = v});
  for (double sx : {-1.68, 1.68}) {
    m.caixa({.48, 5.2, 3.45}, {sx, 0, 1.75}, ou, {.bis = .05, .pai = v});
  }
  m.caixa({4.1, 5.3, .42}, {0, 0, 3.55}, ou, {.bis = .05, .pai = v});
  // Sculpted stone pilasters across granite base
  for (double x : {-5.4, -4.1, -2.85, 2.85, 4.1, 5.4}) {
    m.caixa({.46, 5.05, 3.35}, {x, 0, 2.25}, cal, {.bis = .04, .pai = v});
  }

  // 7 progressively tapered, richly sculpted Dravidian tiers (ivory-cream, ochre-gold & antique gold cornices!)
  double z = 4.45;
  for (int i = 0; i < 7; i++) {
    double f = double(i) / 6.0;
    double w = 11.4 - f * 6.55;
    double d = 4.35 - f * 2.15;
    double h = 1.38 - f * .42;
    Tinta wall_t = (i % 2 == 0) ? cal : ocr;
    m.caixa({w, d, h}, {0, 0, z + h / 2}, wall_t, {.bis = .04, .pai = v});
    // Deep recessed red-ochre band under cornice
    m.caixa({w + .18, d + .18, h * .18}, {0, 0, z + h * .88}, vm, {.bis = .02, .pai = v});
    // Projecting sculpted gold-sandstone cornice ledge
    m.caixa({w + .58, d + .46, .20}, {0, 0, z + h + .06}, ou, {.bis = .04, .pai = v});
    // Row of miniature sculpted shrine pilasters + kudu niches across front
    int np = max(4, int(w / .95));
    for (int k = 0; k < np; k++) {
      double x = -w * .44 + w * .88 * k / max(1, np - 1);
      m.caixa({.32, d + .28, h * .66}, {x, 0, z + h * .40}, (k % 2 ? ou : cal), {.bis = .03, .pai = v});
      // Tiny arched crown cap on each miniature shrine
      m.torno({{.18, 0}, {.19, .08}, {.08, .18}, {.01, .24}}, {x, -d * .52, z + h * .72}, ou, {.pai = v, .n = 10});
    }
    // Corner miniature pavilion domes (kutam)
    for (double sx : {-w * .49, w * .49}) {
      m.caixa({.54, .54, h * .75}, {sx, -d * .46, z + h * .48}, ou, {.bis = .06, .pai = v});
      m.torno({{.22, 0}, {.24, .12}, {.08, .28}, {.01, .38}}, {sx, -d * .46, z + h * .86}, ou, {.pai = v, .n = 10});
    }
    z += h + .16;
  }

  // Iconic curved barrel-vault golden Sala crown roof + 7 gleaming golden Kalasam finials!
  double rw = 5.15, rd = 2.45;
  m.caixa({rw, rd, .95}, {0, 0, z + .45}, ou, {.bis = .42, .pai = v});
  m.caixa({rw + .55, rd + .40, .28}, {0, 0, z}, cal, {.bis = .05, .pai = v});
  // Arched end gables (yali motifs)
  for (double sx : {-rw * .50, rw * .50}) {
    m.torno({{.75, 0}, {.78, .25}, {.52, .65}, {.18, .92}, {.01, 1.05}}, {sx, 0, z + .42}, ou, {.r = {0, PI / 2, 0}, .pai = v, .n = 16});
  }
  // 7 gleaming golden Kalasam pot finials marching along the crown ridge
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

// ---------- Kerala Wooden Boat (Kettuvallam silhouette) ----------
inline void kettuvallam(Mundo& m, V3 p, double rot = .18, double s = 1) {
  No* v = m.vazio(p);
  v->l = lugar(p, {0, 0, rot}, {s, s, s});
  auto tk = TEAK_KERALA();
  auto palha = uma_vez("palha_barco", [] { return mtex("lona", {2, 2}, {.rug = .88, .tinta = "#D8B068", .mul = 1.15}); });
  // Curved dark hull
  m.caixa({4.4, 1.35, .52}, {0, 0, .28}, tk, {.bis = .22, .pai = v});
  for (double sx : {-2.45, 2.45}) {
    m.caixa({.85, .55, .42}, {sx, 0, .58}, tk, {.r = {0, sx > 0 ? -.45 : .45, 0}, .bis = .12, .pai = v});
  }
  // Curved woven thatched canopy arch
  m.torno({{.68, -1.3}, {.72, 0}, {.68, 1.3}}, {0, 0, .55}, palha, {.r = {0, PI / 2, 0}, .pai = v, .n = 18});
}

// ---------- Subterranean Temple Granite Vault Chamber ----------
inline void cripta(Mundo& m, bool quente = false) {
  auto gr = GRANITO();
  auto pt = GRANITO_ESCURO();
  auto piso = uma_vez("piso_crip", [] {
    return mtex("paver", {.62, .62}, {.alt = "paver", .fb = .45, .rug = .76, .esp = .18, .tinta = "#A89EB2", .mul = 1.05});
  });
  m.chapa(-14, -10, 14, 6, 0, piso);
  m.caixa({20, .6, 5.4}, {0, 3.6, 2.7}, gr, {.bis = 0, .eixo = 0});
  m.caixa({.6, 14, 5.4}, {-5.8, -1.5, 2.7}, gr, {.bis = 0, .eixo = 1});
  m.caixa({.6, 14, 5.4}, {5.8, -1.5, 2.7}, gr, {.bis = 0, .eixo = 1});
  m.caixa({20, 14, .4}, {0, -1.5, 5.2}, pt, {.bis = 0});
  // Sculpted granite colonnade flanking both sides (Seevelippura vibe)
  for (double x : {-3.4, 3.4}) {
    for (double y : {.8, 3.0}) pilar_granito(m, {x, y, 0}, 5.05);
    m.caixa({.72, 7.5, .44}, {x, 1.2, 4.95}, pt, {.bis = .04});
  }
  if (quente) {
    m.ceu("ceu4_por", {.amb = "#B08AB8", .forca = 1.08, .rot = 0, .chao = "#8A6654"});
    m.sol({-.3, .5, -.8}, 2.8, "#FFE2A8");
  } else {
    m.ceu("ceu4_noite", {.amb = "#6E86FF", .forca = 1.25, .rot = 0, .chao = "#5A629E"});
    m.sol({-.3, .5, -.8}, 2.8, "#C0D4FF");
  }
}

// ---------- Sculpted Twin-Cobra Vault B Heavy Iron Door ----------
inline void porta_vault_b(Mundo& m, V3 p, double s = 1) {
  No* v = m.vazio(p);
  v->l = lugar(p, {}, {s, s, s});
  auto fe = FERRO_PORTA();
  auto ou = OURO_TEMPLO();
  auto gr = GRANITO();
  auto vm = mat("#E8322E", {.emi = .45});
  // Molded Kerala granite archway frame + gold lotus cornice
  m.caixa({4.25, .82, 3.85}, {0, .18, 1.925}, gr, {.bis = .09, .pai = v});
  m.caixa({4.65, 1.02, .42}, {0, .18, 3.78}, ou, {.bis = .05, .pai = v});
  m.caixa({3.45, .88, .28}, {0, .12, 4.10}, ou, {.bis = .06, .pai = v});
  // Heavy recessed iron double doors + center seam
  m.caixa({2.85, .28, 3.22}, {0, -.04, 1.61}, fe, {.bis = .04, .pai = v});
  m.caixa({.07, .35, 3.22}, {0, -.06, 1.61}, mat("#16141E"), {.bis = .01, .pai = v});
  // Ornamental brass grid ribs & rivets
  for (double z : {.36, .98, 1.60, 2.22, 2.84}) {
    m.caixa({2.75, .30, .065}, {0, -.05, z}, ou, {.bis = .01, .pai = v});
    for (double x : {-1.18, -.16, .16, 1.18}) {
      m.cil(.052, .11, {x, -.18, z}, ou, {.r = DEITA, .pai = v, .n = 14});
    }
  }
  // Twin sculpted bronze-gold Nagas (cobras) with flared hoods, glowing eyes & tongues!
  for (int side : {-1, 1}) {
    vector<V3> corpo;
    for (double t : faixa(0, 1, 30)) {
      double z = .52 + t * 2.02;
      double x = side * (.60 + .24 * std::sin(t * 2.8 * PI));
      corpo.push_back({x, -.22, z});
    }
    m.tubo(corpo, .086, ou, {.pai = v, .n = 14});
    // Rounded flared cobra hood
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

// ---------- Authentic Sree Padmanabhaswamy Temple Exterior + Padmatheertham Pond ----------
inline void patio_padmanabha(Mundo& m, const string& ceu, double rot, const V3& sol, double fsol, const string& csol, const string& amb, double famb, const string& chao_amb, const Nevoa& neb) {
  m.ceu(ceu, {.amb = amb, .forca = famb, .rot = rot, .chao = chao_amb});
  m.sol(sol, fsol, csol);
  // Warm granite flagstone courtyard foreground (y < 5.5) & side banks around Padmatheertham pond
  auto piso = uma_vez("piso_patio", [] {
    return mtex("paver", {.46, .46}, {.alt = "paver", .fb = .42, .rug = .80, .esp = .14, .tinta = "#E4D0B6", .mul = 1.04});
  });
  m.chapa(-140, -140, 140, 5.2, 0, piso);
  m.chapa(-140, 5.2, -9.2, 140, 0, piso);
  m.chapa(9.2, 5.2, 140, 140, 0, piso);
  m.chapa(-140, 15.8, 140, 140, 0, piso);
  // Sacred reflective Padmatheertham pond (y = 5.2 to 15.8) catching the golden gopuram!
  m.chapa(-9.2, 5.2, 9.2, 15.8, -.16, mtex("ceu_paris", {.0022, .0035}, {.rug = .08, .esp = .88, .tinta = "#4AA8B4", .mul = 1.06, .nevoa = neb}));
  // Stepped granite ghat edges framing the pond
  auto gr = GRANITO();
  m.caixa({19.2, .65, .28}, {0, 5.05, .04}, gr, {.bis = .03});
  m.caixa({19.2, .65, .28}, {0, 16.05, .04}, gr, {.bis = .03});
  m.caixa({.65, 11.4, .28}, {-9.35, 10.5, .04}, gr, {.bis = .03});
  m.caixa({.65, 11.4, .28}, {9.35, 10.5, .04}, gr, {.bis = .03});

  // Towering 7-tiered Sree Padmanabhaswamy East Gopuram right across the pond!
  gopuram_padma(m, {0, 19.6, 0}, 1.18);
  // Red-and-white vertical striped Kerala temple compound walls flanking the gopuram
  chuttumathil(m, -24.0, -7.8, 18.8, 2.35);
  chuttumathil(m, 7.8, 24.0, 18.8, 2.35);
  // Sloping terracotta-tiled Kerala mandapam pavilions on left & right sides
  pavilhao_kerala(m, {-11.8, 11.2, 0}, 5.6, 3.6, 2.8, .28);
  pavilhao_kerala(m, {11.8, 11.2, 0}, 5.6, 3.6, 2.8, -.28);
  // Lush curved Kerala coconut palms swaying in the frame!
  coqueiro(m, {-7.6, 15.2, 0}, 9.2, 1.35, -.4, .2, 3);
  coqueiro(m, {7.9, 14.8, 0}, 8.8, -1.25, -.3, -.2, 7);
  coqueiro(m, {-12.5, 21.5, 0}, 10.5, 1.1, .3, .4, 11);
  coqueiro(m, {12.8, 22.0, 0}, 10.2, -1.2, .2, -.3, 15);
  // Distant misty Western Ghats hills
  serra(m, "#3B7048", 380, 42, -20, 220, 4);
  // Gleaming brass standing oil lamps (nilavilakku) along the walkway
  nilavilakku(m, {-2.15, 2.8, 0}, 1.05, true);
  nilavilakku(m, {2.15, 2.8, 0}, 1.05, true);
  paris::bandeiras(m, {-9.0, 6.2, 4.1}, {9.0, 6.2, 4.1}, 14, {"#FF9E2C", "#FFFFFF", "#E0403C"});
}

// ---------- Kerala Heritage Rosewood & Teak Court / Palace Hall ----------
inline void salao_kerala(Mundo& m, bool quente) {
  auto tk = TEAK_KERALA();
  auto cal = CAL_TEMPLO();
  auto piso = uma_vez("piso_sal", [] {
    return mtex("mosaico", {.55, .55}, {.rug = .36, .esp = .42, .tinta = "#EAD6C0", .mul = 1.05});
  });
  m.ceu("ceu4_por", {.amb = quente ? "#A87E98" : "#9680AE", .forca = .62, .rot = 0, .chao = "#6A4436"});
  m.sol({-.35, .55, -.75}, 2.0, "#FFE6B4");
  // Polished heritage mosaic floor + crimson-gold Kerala carpet runner
  m.chapa(-14, -10, 14, 5.2, 0, piso);
  m.caixa({3.4, 9.5, .025}, {0, .8, .012}, mat("#A82428", {.rug = .88}), {.bis = .005});
  m.caixa({3.6, 9.5, .018}, {0, .8, .009}, OURO_TEMPLO(), {.bis = .005});
  // Warm cream plastered back wall + dark rosewood teak wainscoting (lambri)
  m.caixa({20, .35, 5.8}, {0, 4.35, 2.9}, cal, {.bis = 0, .eixo = 0});
  m.caixa({20, .44, 1.35}, {0, 4.32, .675}, tk, {.bis = .02, .eixo = 0});
  m.caixa({20, .52, .16}, {0, 4.30, 1.38}, OURO_TEMPLO(), {.bis = .02, .eixo = 0});
  // Recessed Kerala wood-beamed ceiling
  m.caixa({20, 14, .35}, {0, -1.5, 5.45}, tk, {.bis = 0});
  // Carved teak pillars lining the hall
  for (double x : {-3.6, -1.8, 1.8, 3.6}) {
    m.caixa({.42, .42, 5.4}, {x, 3.9, 2.7}, tk, {.bis = .04});
    m.caixa({.62, .62, .22}, {x, 3.9, .11}, GRANITO(), {.bis = .03});
    m.caixa({.62, .62, .22}, {x, 3.9, 4.95}, OURO_TEMPLO(), {.bis = .03});
  }
  // Golden heritage frames + standing brass nilavilakku lamps
  quadros(m, {
      {-2.7, 2.75, 1.25, .92, {"ceu4_por", {.10, .25, .90, .85}}},
      {0.0, 2.85, 1.65, 1.08, {"ceu4_dia", {.10, .20, .90, .85}}},
      {2.7, 2.75, 1.25, .92, {"ceu4_paris", {.10, .25, .85, .85}}},
  }, 4.14);
  nilavilakku(m, {-2.35, 2.4, 0}, 1.08, true);
  nilavilakku(m, {2.35, 2.4, 0}, 1.08, true);
  m.luz({0, .4, 3.9}, 145, "#FFE0A4", 12, true);
  m.luz({-2.5, 2.1, 1.5}, 75, "#FFCC74", 8, false);
  m.luz({2.5, 2.1, 1.5}, 75, "#FFCC74", 8, false);
}

// ---------- Scene Environments (A–N) ----------
inline void lugar_A(Mundo& m) {
  patio_padmanabha(m, "ceu4_dia", 30, SOL_KER, 4.6, "#FFF0C8", "#7AA8F4", .66, "#BA946C", {"#D2E4F4", 75, 420, .62});
  caixote(m, {-1.60, -.92, 0}, {.54, .40, .36}, .18);
  cadeado(m, {1.25, -.95, .14}, {.2, .1, -.4}, 1.35);
  frente(m, "verde", {{2.35, -.75, .62}, {-2.38, -.60, .60}}, 5);
}

inline void lugar_B(Mundo& m) {
  patio_padmanabha(m, "ceu4_por", 95, SOL_POR, 4.8, "#FFD092", "#8E70B2", .62, "#A8664A", {"#EDA884", 60, 380, .66});
  nilavilakku(m, {-1.55, -.45, 0}, 1.08, true);
  nilavilakku(m, {1.55, -.45, 0}, 1.08, true);
  frente(m, "seco", {{2.25, -.7, .55}, {-2.25, -.65, .52}}, 8);
}

inline void lugar_C(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#7AA8F4", .forca = .66, .rot = 110, .chao = "#B48C68"});
  m.sol(SOL_KER, 4.5, "#FFE8BE");
  auto deck = uma_vez("deck_k", [] {
    return mtex("deck_estacao", {.52, .52}, {.alt = "deck_estacao_alt", .fb = .45, .rug = .76, .tinta = "#D8AE7E", .mul = 1.08});
  });
  // Timber Kerala spice jetty over turquoise Arabian Sea
  m.chapa(-140, -140, 140, 4.6, 0, deck);
  m.chapa(-360, 4.6, 360, 380, -.12, mtex("ceu_paris", {.0025, .006}, {.rug = .10, .esp = .84, .tinta = "#38A4C4", .mul = 1.08}));
  kettuvallam(m, {2.8, 9.6, .02}, -.22, 1.35);
  kettuvallam(m, {-5.6, 13.5, .02}, .18, 1.15);
  coqueiro(m, {-6.2, 3.8, 0}, 8.8, 1.4, -.2, .3, 5);
  coqueiro(m, {6.4, 3.9, 0}, 8.4, -1.2, -.2, -.2, 9);
  serra(m, "#3B7048", 380, 42, -20, 220, 3);
  caixote(m, {-1.25, 2.0, 0}, {.72, .52, .48}, .15);
  barril(m, {1.15, 2.2, 0}, nullptr, 1.10);
  barril(m, {-.45, 2.5, 0}, nullptr, 1.05);
  moedas(m, {1.15, -.92, 0}, {{0, 0, 12}, {.14, .03, 9}, {-.10, .05, 8}}, 1.65);
  frente(m, "verde", {{2.3, -.75, .58}, {-2.3, -.65, .58}}, 11);
}

inline void lugar_D(Mundo& m) {
  salao_kerala(m, true);
  bau(m, {.15, 1.45, 0}, 0, [](double q) { return -1.55 * suav((q - 475) / 22); }, .82);
  moedas(m, {.15, 1.32, .08}, {{0, 0, 14}, {.16, .04, 10}, {-.14, .02, 11}}, 1.60);
  m.luz({.15, 1.1, 1.1}, 82, "#FFD260", 6.0, false);
}

inline void lugar_E(Mundo& m) {
  salao_kerala(m, false);
  caixote(m, {1.52, -.65, 0}, {.50, .38, .34}, -.24);
  lupa(m, {1.48, -.68, .44}, {.3, .1, -.5}, 1.2);
}

inline void lugar_F(Mundo& m) {
  cripta(m, false);
  porta_vault_b(m, {0, 3.25, 0}, 1.04);
  nilavilakku(m, {-1.65, 1.05, 0}, 1.08, true);
  nilavilakku(m, {1.65, 1.05, 0}, 1.08, true);
  m.luz({-1.45, .95, 1.6}, 195, "#FFD47E", 10.5, true);
  m.luz({1.45, .95, 1.6}, 185, "#FFD47E", 10.5, false);
  m.luz({0, 1.2, 2.8}, 190, "#A8C4FF", 12.0, false);
  cadeado(m, {1.25, -.75, .14}, {.25, .1, -.4}, 1.3);
}

// ---------- Massive Overflowing Gold Treasure Hoard (fills Vault A floor-to-wall!) ----------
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
  // Base sculpted metallic bronze-gold mound (catches dark shadows + sharp specular streaks)
  m.torno({{r * 1.05, 0}, {r * .95, h * .24}, {r * .72, h * .58}, {r * .38, h * .86}, {.05, h}}, p, ou2, {.n = 28});
  // Clusters of mirror-bright 24K gold faceted coins/nuggets studded thickly over the mound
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
  // Massive continuous golden coin mounds filling back wall & BOTH flanks (kept behind character feet y <= 1.0!)
  monte_ouro(m, {0, 3.25, 0}, 1.95, 1.55, 1);
  monte_ouro(m, {-2.35, 2.75, 0}, 1.55, 1.28, 2);
  monte_ouro(m, {2.35, 2.75, 0}, 1.55, 1.28, 3);
  monte_ouro(m, {-2.75, 1.45, 0}, 1.15, .85, 4);
  monte_ouro(m, {2.75, 1.45, 0}, 1.15, .85, 5);
  monte_ouro(m, {-1.15, 2.45, 0}, .92, .68, 6);
  monte_ouro(m, {1.15, 2.45, 0}, .92, .68, 7);

  // Towering stacked gold bullion ingot pyramids filling left, right & rear!
  pilha_lingotes(m, {-2.15, 1.65, 0}, 5, .25, 1.15);
  pilha_lingotes(m, {2.15, 1.65, 0}, 5, -.25, 1.15);
  pilha_lingotes(m, {-2.65, 2.85, .65}, 4, .18, 1.10);
  pilha_lingotes(m, {2.65, 2.85, .65}, 4, -.18, 1.10);
  pilha_lingotes(m, {-1.88, .68, 0}, 3, .40, 1.05);
  pilha_lingotes(m, {1.88, .68, 0}, 3, -.35, 1.05);

  // 4 ornate open treasure chests overflowing across the chamber!
  bau(m, {-2.15, 2.15, .38}, .35, [](double) { return -1.68; }, .92);
  bau(m, {2.15, 2.15, .38}, -.35, [](double) { return -1.68; }, .92);
  bau(m, {-1.05, 3.05, .52}, .18, [](double) { return -1.65; }, .96);
  bau(m, {1.05, 3.05, .52}, -.18, [](double) { return -1.65; }, .96);

  // Gleaming golden kalasam vessels & crowns perched on top of the mounds
  for (V3 k : {V3(-1.45, 2.55, 1.05), V3(1.45, 2.55, 1.05), V3(-2.55, 1.85, .75), V3(2.55, 1.85, .75)}) {
    m.torno({{.16, 0}, {.22, .16}, {.10, .38}, {.14, .48}, {.04, .68}, {.01, .82}}, k, ou, {.n = 16});
  }

  // Dense coin stacks along side flanks & behind feet
  moedas(m, {-.52, 1.55, 0}, {{0, 0, 22}, {.16, .04, 18}, {-.14, .06, 16}, {.08, -.14, 14}, {.28, -.06, 12}}, 1.85);
  moedas(m, {.58, 1.55, 0}, {{0, 0, 20}, {.18, -.04, 16}, {-.16, .05, 18}, {-.05, -.14, 15}, {.26, .08, 13}}, 1.85);
  moedas(m, {-1.85, .15, 0}, {{0, 0, 18}, {.14, .05, 14}, {-.12, .04, 12}}, 1.80);
  moedas(m, {1.85, .15, 0}, {{0, 0, 19}, {.16, -.03, 15}, {-.14, .06, 13}}, 1.80);
  moedas(m, {0, .05, 0}, {{0, 0, 12}, {.14, .04, 9}, {-.15, -.02, 10}}, 1.70);

  if (com_idolo) {
    idolo_ouro(m, {0, 2.65, .68}, 1.32);
  }
}

inline void lugar_G(Mundo& m) {
  cripta(m, true);
  tesouro_vault_a(m, false);
  bau(m, {0, 2.45, .36}, 0, [](double q) { return -1.72 * suav((q - 1015) / 16); }, 1.05);
  // Bright warm ceiling bounce panels so mirror-metallic gold reflects dazzling highlights (never dark grey!)
  auto refl = uma_vez("refl_ouro", [] { return mat("#FFF0B8", {.emi = 2.6, .cor_emi = "#FFE088"}); });
  m.caixa({5.2, 1.4, .08}, {0, 1.8, 5.05}, refl, {.bis = 0});
  m.caixa({.8, 3.2, .08}, {-2.8, 2.0, 4.95}, refl, {.bis = 0});
  m.caixa({.8, 3.2, .08}, {2.8, 2.0, 4.95}, refl, {.bis = 0});
  // Tight-radius key lights produce sharp GGX white-gold specular glints!
  m.luz({0, 1.15, 2.35}, 240, "#FFF2C4", .28, true);
  m.luz({-2.0, 1.15, 2.25}, 185, "#FFE498", .26, false);
  m.luz({2.0, 1.15, 2.25}, 185, "#FFE498", .26, false);
  m.luz({0, 2.8, 3.8}, 220, "#FFD880", 2.5, false);
  nilavilakku(m, {-2.15, .35, 0}, 1.05, true);
  nilavilakku(m, {2.15, .35, 0}, 1.05, true);
}

inline void lugar_H(Mundo& m) {
  cripta(m, true);
  tesouro_vault_a(m, true);
  auto refl = uma_vez("refl_ouro", [] { return mat("#FFF0B8", {.emi = 2.6, .cor_emi = "#FFE088"}); });
  m.caixa({5.6, 1.6, .08}, {0, 1.8, 5.05}, refl, {.bis = 0});
  m.caixa({.9, 3.6, .08}, {-2.8, 2.0, 4.95}, refl, {.bis = 0});
  m.caixa({.9, 3.6, .08}, {2.8, 2.0, 4.95}, refl, {.bis = 0});
  // Sharp specular grazing lights for mirror-real 24K gold glare!
  m.luz({-.6, 1.0, 2.45}, 280, "#FFF4CC", .25, true);
  m.luz({.8, 1.1, 2.35}, 260, "#FFF0BE", .25, false);
  m.luz({-2.2, 1.2, 2.35}, 210, "#FFE090", .28, false);
  m.luz({2.2, 1.2, 2.35}, 210, "#FFE090", .28, false);
  m.luz({0, 2.8, 3.8}, 240, "#FFD880", 2.5, false);
  nilavilakku(m, {-2.25, .35, 0}, 1.05, true);
  nilavilakku(m, {2.25, .35, 0}, 1.05, true);
}

inline void lugar_I(Mundo& m) {
  patio_padmanabha(m, "ceu4_dia", 15, SOL_KER, 4.7, "#FFF2C8", "#7EA8F6", .68, "#C09668", {"#D8E6F4", 75, 420, .60});
  moedas(m, {-1.35, -.75, 0}, {{0, 0, 16}, {.18, .04, 12}, {-.14, .06, 13}}, 1.75);
  moedas(m, {1.35, -.75, 0}, {{0, 0, 15}, {.16, -.02, 11}, {-.12, .05, 12}}, 1.75);
  frente(m, "verde", {{2.35, -.75, .60}, {-2.35, -.65, .60}}, 22);
}

inline void lugar_J(Mundo& m) {
  cripta(m, false);
  porta_vault_b(m, {0, 3.05, 0}, 1.08);
  nilavilakku(m, {-1.72, 1.25, 0}, 1.12, true);
  nilavilakku(m, {1.72, 1.25, 0}, 1.12, true);
  m.luz({-1.5, 1.05, 1.6}, 210, "#FFD47E", 10.5, true);
  m.luz({1.5, 1.05, 1.6}, 210, "#FFD47E", 10.5, false);
  m.luz({0, 1.4, 2.4}, 220, "#A8C6FF", 12.0, false);
}

inline void lugar_K(Mundo& m) {
  salao_kerala(m, true);
}

inline void lugar_L(Mundo& m) {
  salao_kerala(m, false);
  caixote(m, {-1.52, -.62, 0}, {.52, .40, .34}, .22);
  lupa(m, {-1.48, -.64, .44}, {.3, .1, .5}, 1.25);
  chave(m, {1.38, -.78, .12}, {.3, .1, -.5}, 1.35);
}

inline void lugar_M(Mundo& m) {
  salao_kerala(m, false);
  m.luz({0, .8, 2.8}, 88, "#FFE6B0", 9, false);
}

inline void lugar_N(Mundo& m) {
  cripta(m, false);
  porta_vault_b(m, {0, 3.05, 0}, 1.10);
  nilavilakku(m, {-1.76, 1.25, 0}, 1.14, true);
  nilavilakku(m, {1.76, 1.25, 0}, 1.14, true);
  m.luz({-1.5, 1.05, 1.65}, 220, "#FFD47E", 11.0, true);
  m.luz({1.5, 1.05, 1.65}, 220, "#FFD47E", 11.0, false);
  m.luz({0, 1.4, 2.5}, 225, "#A6C4FF", 12.0, false);
}
