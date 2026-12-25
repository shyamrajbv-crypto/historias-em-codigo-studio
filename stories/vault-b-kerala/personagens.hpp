// personagens.hpp : Opening hook scene O + grounded Scene A + active blocking & kinetic text (O, A-N)
// All frame cues synced exactly to the new pronunciation-fixed edge-tts audio (NQ = 2879).
#pragma once
#include "historia.hpp"

// Dynamic kinetic title helper (slide + overshoot pop + gentle drift, always clear of bottom caption band!)
inline void titulo_kin(Quadro& Q, double q, double q0, double q1, const string& txt, V2 xy,
                       double t = 152, const string& cor = "#FFD23E", double dx = 0, double dy = 52, double tilt = -2.0) {
  if (q < q0 || q >= q1) return;
  double age = q - q0;
  double pop = salta(age, .68, .34, .58);
  double ease_in = 1.0 - std::pow(max(0., 1.0 - age / 9.0), 3.0);
  double drift = (age / max(1.0, q1 - q0)) * -10.0;
  double out = min(1., (q1 - q) / 7.0);
  double ox = dx * (1.0 - ease_in);
  double oy = dy * (1.0 - ease_in) + drift;
  double rot = tilt * (1.0 - ease_in);
  double X = cabe(xy.x + ox, txt, t * pop, 920 * pop);
  double Y = limita(xy.y + oy, 160.0, 1180.0);
  Q.pinta([&](Canvas& c) {
    c.translate(X, Y);
    c.rotate(rot);
    c.scale(pop);
    letra(c, txt, 0, 10, t, "#180E1E", 920, .20, "#180E1E", .5, .42);
    letra(c, txt, 0, 0, t, cor, 920, .17, "#1A1220", .5, 1.0);
  }, out);
}

inline void titulo_kin(Quadro& Q, double q, double q0, double q1, const string& txt, V3 P,
                       double t = 152, const string& cor = "#FFD23E", double dx = 0, double dy = 52, double tilt = -2.0) {
  if (q >= q0 && q < q1) titulo_kin(Q, q, q0, q1, txt, Q.proj(q, P).p, t, cor, dx, dy, tilt);
}

inline void papel_doc(Canvas& c, V2 p, double ang = -6, const string& selo = "#C82824") {
  c.save();
  c.translate(p.x, p.y);
  c.rotate(ang);
  cheio(c, ret(-.24, -.32, .24, .32, .03), F("#FAF0D6"), .032);
  for (double y : {-.18, -.06, .06, .18}) c.drawLine(-.16, y, .16, y, S(.018, "#6A5046"));
  c.drawPath(el(.10, .20, .060, .060), F(selo));
  c.restore();
}

// Scene O (NEW Opening Hook): "Did you know this about Padmanabhaswamy Temple in Kerala?"
inline void cena_O(Quadro& Q, int q) {
  static const Ator host("insp", V3(-.18, .68, 0),
      {{0, G().E(-.48, .55).D(.68, -.30).inc(4).r(8)},
       {38, G().E(-.56, .22).D(.76, -.48).inc(-3).ramp(5)},
       {70, G().E(-.62, -.08).D(.62, -.08).ag(.05).ramp(5)}},
      {{0, "duvida"}, {36, "esperto"}, {70, "uau"}},
      0, 100, Op().U(.64).sem(77).sombra(1.0).fala(3, 81).olhar({{0, nullptr}, {28, V3(0, 18, 7.5)}, {62, nullptr}}));
  pinta(Q, q, host);
  exclama(Q, q, {-.62, .68, 2.15}, 12, "?", "#FFD23E", 1.18, 42);
  titulo_kin(Q, q, 6, 88, "DID YOU KNOW?", V2{540, 265}, 126, "#FFD23E", 0, 56, -2.0);
}

// Scene A: 2011 — Retired officer T. P. Sundararajan (SOLIDLY PLANTED flat-footed — ZERO floating!)
inline void cena_A(Quadro& Q, int q) {
  static const Ator sundar("sundar", V3(.0, .72, 0),
      {{80, G().E(-.42, .85).D(.42, .85).r(8)},
       {128, G().E(-.48, .48).D(.72, -.38).inc(4).ramp(6)},
       {205, G().E(-.56, .22).D(.62, .08).inc(-3).ramp(6)}},
      {{80, "calmo"}, {128, "foco"}, {205, "duvida"}},
      80, 266, Op().U(.64).sem(1).sombra(1.0).fala(90, 252).olhar({{80, nullptr}, {132, V3(0, 18, 8.0)}, {208, nullptr}}));
  pinta(Q, q, sundar);
  titulo_kin(Q, q, 102, 228, "2011", V2{320, 320}, 168, "#FFD23E", -140, 28, -3.5);
}

// Scene B: Dusk crane reveal over Padmatheertham Pond & East Gopuram
inline void cena_B(Quadro& Q, int q) {
  Q.pinta([&](Canvas& c) { (void)c; });
  titulo_kin(Q, q, 280, 388, "KERALA", V2{540, 360}, 158, "#FFD23E", 0, 88, 2.0);
}

// Scene C: Historic Travancore spice port with billowing merchant dhows
inline void cena_C(Quadro& Q, int q) {
  static const Ator rei("rei", V3(.0, 1.05, 0),
      {{388, G().E(-.44, .75).D(.44, .75).r(-10)},
       {438, G().E(-.68, -.22).D(.68, -.22).inc(-4).ramp(6)},
       {498, G().E(-.52, .45).D(.78, -.44).inc(5).ramp(6)}},
      {{388, "orgulho"}, {438, "feliz"}, {498, "sorri"}},
      388, 552, Op().U(.64).sem(4).sombra(1.0).olhar({{388, V3(-2.4, 4.0, 1.2)}, {482, nullptr}}));
  pinta(Q, q, rei);
  moedas(Q, q, 448, V3(-.85, 2.0, .9), V3(.85, 2.0, .9), 12, 3, 24, .58, .064, 3);
  titulo_kin(Q, q, 434, 526, "SPICE TRADE", V2{540, 300}, 126, "#FFD23E", 160, 22, -2.5);
}

// Scene D: Kuthira Malika royal treasury pavilion — opening chest
inline void cena_D(Quadro& Q, int q) {
  static const Ator rei("rei", V3(-.82, 1.02, 0),
      {{532, G().E(-.42, .85).D(.52, .48).r(38)},
       {580, G().E(-.48, .42).D(.74, -.08).inc(6).ramp(6)},
       {640, G().E(-.54, .32).D(.68, -.35).inc(-3).ramp(6)}},
      {{532, "calmo"}, {582, "orgulho"}, {640, "sorri"}},
      532, 699, Op().U(.63).sem(8).sombra(1.0).olhar({{532, V3(.15, 1.45, .65)}, {635, nullptr}}));
  pinta(Q, q, rei);
  moedas(Q, q, 588, V3(-.45, 1.05, 1.15), V3(.15, 1.42, .68), 12, 3, 22, .48, .064, 6);
  titulo_kin(Q, q, 604, 686, "SACRED TRUST", V2{540, 310}, 120, "#FFD23E", 0, 62, 1.8);
}

// Scene E: 2009 Kerala High Court — Sundararajan presents petition to Judge
inline void cena_E(Quadro& Q, int q) {
  static const Ator sundar("sundar", V3(-.76, 1.02, 0),
      {{679, G().E(-.48, .22).D(.48, .65).r(40)},
       {740, G().E(-.62, -.08).D(.58, .35).inc(5).ramp(6)},
       {825, G().E(-.56, .18).D(.72, -.24).inc(4).ramp(6)}},
      {{679, "foco"}, {742, "fala"}, {825, "orgulho"}},
      679, 898, Op().U(.63).sem(11).sombra(1.0).fala(695, 884)
          .frente([](Canvas& c, const EmCena& s) { papel_doc(c, s.E + V2{.02, .0}, -6, "#1E9880"); })
          .olhar({{679, V3(.82, 1.05, 1.42)}}));
  static const Ator juiz("juiz_in", V3(.82, 1.05, 0),
      {{679, G().E(-.42, .85).D(.42, .85).r(-40)},
       {790, G().E(-.48, .42).D(.68, -.18).inc(-4).ramp(6)}},
      {{679, "calmo"}, {792, "foco"}, {845, "esperto"}},
      679, 898, Op().U(.64).sem(14).sombra(1.0).olhar({{679, V3(-.76, 1.02, 1.35)}}));
  pinta(Q, q, sundar, juiz);
  titulo_kin(Q, q, 706, 798, "2009", V2{320, 310}, 158, "#FFD23E", -120, 26, -3.0);
}

// Scene F: Subterranean granite stairs — committee approaches Vaults A–F
inline void cena_F(Quadro& Q, int q) {
  static const Ator insp("insp", V3(-.45, 1.18, 0),
      {{878, G().E(-.42, .82).D(.58, .12).r(28)},
       {968, G().E(-.52, .35).D(.76, -.40).inc(6).ramp(6)}},
      {{878, "foco"}, {970, "esperto"}},
      878, 1067, Op().U(.63).sem(17).sombra(1.0).olhar({{878, V3(.0, 3.6, 1.55)}}));
  static const Ator guarda("guarda", V3(.95, 1.25, 0),
      {{878, G().E(-.42, .84).D(.42, .84).r(-32)},
       {985, G().E(-.58, -.15).D(.58, -.15).ramp(6)}},
      {{878, "neutro"}, {987, "foco"}},
      878, 1067, Op().U(.60).sem(21).sombra(1.0).olhar({{878, V3(.0, 3.6, 1.55)}}));
  pinta(Q, q, guarda, insp);
  const char* lbls[] = {"A", "B", "C", "D", "E", "F"};
  for (int i = 0; i < 6; i++) {
    int qi = 955 + i * 10;
    string col = (i == 1) ? "#FF524A" : "#FFD23E";
    titulo_kin(Q, q, qi, 1052, lbls[i], V2{165 + i * 150.0, 340}, 118, col, 0, 56, 0);
  }
}

// Scene G: Whip zoom into Vault A — they freeze!
inline void cena_G(Quadro& Q, int q) {
  static const Ator insp("insp", V3(-.78, .95, 0),
      {{1047, G().E(-.46, .62).D(.58, .15).r(26)},
       {1116, G().E(-.72, -.38).D(.72, -.38).ag(.14).ramp(3)},
       {1130, G().ag(0)}},
      {{1047, "foco"}, {1114, "susto"}, {1132, "uau"}},
      1047, 1152, Op().U(.63).sem(25).sombra(1.0).olhar({{1047, V3(.0, 2.2, .95)}}));
  static const Ator guarda("guarda", V3(.82, 1.02, 0),
      {{1047, G().E(-.44, .75).D(.44, .75).r(-28)},
       {1118, G().E(-.72, -.40).D(.72, -.40).ag(.14).ramp(3)},
       {1132, G().ag(0)}},
      {{1047, "neutro"}, {1116, "susto"}, {1134, "uau"}},
      1047, 1152, Op().U(.61).sem(28).sombra(1.0).olhar({{1047, V3(.0, 2.2, .95)}}));
  pinta(Q, q, insp, guarda);
  exclama(Q, q, {-.78, .95, 2.25}, 1116, "!", "#FFD23E", 1.25, 34);
  exclama(Q, q, {.82, 1.02, 2.25}, 1118, "!", "#FFD23E", 1.25, 34);
  Q.estrela(360, 1080, 92, "#FFF8D0", .58 + .32 * std::sin(q * .40), q * 1.4, 4, .012);
  Q.estrela(740, 1020, 102, "#FFF8D0", .54 + .32 * std::cos(q * .35), -q * 1.2, 4, .012);
  Q.estrela(540, 1180, 78, "#FFEFA8", .52 + .26 * std::sin(q * .50), q * 1.6, 4, .012);
  titulo_kin(Q, q, 1088, 1148, "VAULT A", V2{540, 285}, 148, "#FFD23E", 0, 74, -1.8);
}

// Scene H: Low-angle heroic orbit inside packed Vault A!
inline void cena_H(Quadro& Q, int q) {
  static const Ator insp("insp", V3(-1.05, .92, 0),
      {{1132, G().E(-.65, -.35).D(.65, -.35).r(32)},
       {1222, G().E(-.52, .25).D(.78, -.48).inc(5).ramp(6)},
       {1292, G().E(-.68, -.48).D(.68, -.48).ag(.09).ramp(5)},
       {1304, G().ag(0)}},
      {{1132, "uau"}, {1218, "feliz"}, {1292, "orgulho"}},
      1132, 1369, Op().U(.62).sem(31).sombra(1.0).olhar({{1132, V3(0, 2.5, 1.4)}}));
  static const Ator auditor("auditor", V3(1.12, .98, 0),
      {{1132, G().E(-.62, -.28).D(.62, -.28).r(-32)},
       {1248, G().E(-.48, .25).D(.72, -.35).ramp(6)}},
      {{1132, "uau"}, {1242, "feliz"}},
      1132, 1369, Op().U(.60).sem(34).sombra(1.0).olhar({{1132, V3(0, 2.5, 1.4)}}));
  pinta(Q, q, auditor, insp);
  moedas(Q, q, 1175, V3(-1.45, 1.8, .65), V3(-.3, 1.6, 1.45), 14, 4, 26, .68, .068, 1);
  moedas(Q, q, 1255, V3(1.45, 1.8, .65), V3(.3, 1.6, 1.45), 14, 4, 26, .68, .068, 2);
  Q.estrela(540, 560, 165, "#FFF9D8", .75 + .25 * std::sin(q * .35), q * 1.5, 4, .012);
  Q.estrela(240, 780, 108, "#FFF4C0", .60 + .25 * std::cos(q * .4), -q * 1.2, 4, .012);
  Q.estrela(840, 760, 108, "#FFF4C0", .60 + .25 * std::sin(q * .45), q * 1.1, 4, .012);
  Q.estrela(430, 1060, 92, "#FFF8D0", .55 + .30 * std::sin(q * .55), q * 1.3, 4, .012);
  Q.estrela(690, 1120, 86, "#FFF8D0", .50 + .30 * std::cos(q * .50), -q * 1.4, 4, .012);
  titulo_kin(Q, q, 1168, 1278, "GOLD!", V2{540, 275}, 158, "#FFD23E", 0, 82, 2.5);
}

// Scene I: Epic pullback exterior — $22 BILLION!
inline void cena_I(Quadro& Q, int q) {
  static const Ator insp("insp", V3(-.75, .82, 0),
      {{1349, G().E(-.62, -.35).D(.62, -.35).r(14)},
       {1438, G().E(-.72, -.62).D(.72, -.62).ag(.10).ramp(4)},
       {1452, G().ag(0)},
       {1558, G().E(-.56, .25).D(.76, -.52).inc(4).ramp(6)}},
      {{1349, "uau"}, {1438, "feliz"}, {1558, "orgulho"}},
      1349, 1649, Op().U(.63).sem(38).sombra(1.0));
  static const Ator sundar("sundar", V3(.75, .82, 0),
      {{1349, G().E(-.42, .85).D(.42, .85).r(-14)},
       {1442, G().E(-.68, -.55).D(.68, -.55).ag(.10).ramp(5)},
       {1454, G().ag(0)}},
      {{1349, "sorri"}, {1442, "uau"}, {1558, "feliz"}},
      1349, 1649, Op().U(.63).sem(41).sombra(1.0));
  pinta(Q, q, insp, sundar);
  titulo_kin(Q, q, 1412, 1538, "$22 BILLION", V2{540, 290}, 136, "#FFD23E", 0, 72, -2.2);
  titulo_kin(Q, q, 1558, 1638, "RICHEST TEMPLE", V2{540, 315}, 116, "#FFFFFF", -110, 20, 1.5);
  confete(Q, q, 1438, V3(.0, .82, 1.85), 82, {3.6, 1.5}, 2.0, 13, 72);
}

// Scene J: Creeping low-angle tilt-up at Vault B's twin-cobra seal!
inline void cena_J(Quadro& Q, int q) {
  static const Ator insp("insp", V3(-.68, 1.32, 0),
      {{1629, G().E(-.42, .82).D(.52, .35).r(24)},
       {1705, G().E(-.56, .25).D(.66, -.15).ag(.09).ramp(6)},
       {1795, G().E(-.60, -.12).D(.60, -.12).ag(.12).inc(-4).ramp(6)}},
      {{1629, "foco"}, {1705, "susto"}, {1795, "medo"}},
      1629, 1906, Op().U(.62).sem(45).sombra(1.0).treme(.014).olhar({{1629, V3(.0, 3.25, 2.3)}}));
  pinta(Q, q, insp);
  titulo_kin(Q, q, 1682, 1808, "VAULT B", V2{540, 285}, 162, "#FF5A4E", 0, 68, -2.5);
  exclama(Q, q, {-.98, 1.32, 2.15}, 1712, "!", "#E8322E", 1.25, 34);
}

// Scene K: Royal open-air palace veranda — strong opposition
inline void cena_K(Quadro& Q, int q) {
  static const Ator rei("rei", V3(-.95, .95, 0),
      {{1886, G().E(-.42, .80).D(.42, .80).r(28)},
       {1948, G().E(-.68, -.35).D(.68, -.35).inc(5).ramp(5)},
       {2018, G().E(-.56, .18).D(.78, -.42).inc(-4).ramp(6)}},
      {{1886, "foco"}, {1948, "bravo"}, {2018, "ordem"}},
      1886, 2091, Op().U(.63).sem(49).sombra(1.0).olhar({{1886, V3(.95, .98, 1.35)}}));
  static const Ator priest("priest", V3(-.05, 1.18, 0),
      {{1886, G().E(-.42, .82).D(.42, .82).r(18)},
       {1952, G().E(-.62, -.28).D(.62, -.28).ramp(5)}},
      {{1886, "foco"}, {1954, "ordem"}},
      1886, 2091, Op().U(.62).sem(51).sombra(1.0).olhar({{1886, V3(.95, .98, 1.35)}}));
  static const Ator insp("insp", V3(.98, .98, 0),
      {{1886, G().E(-.42, .84).D(.42, .84).r(-32)},
       {1958, G().E(-.56, .15).D(.56, .15).ag(.06).ramp(5)}},
      {{1886, "duvida"}, {1958, "susto"}, {2025, "calmo"}},
      1886, 2091, Op().U(.62).sem(52).sombra(1.0).olhar({{1886, V3(-.45, .95, 1.35)}}));
  pinta(Q, q, priest, rei, insp);
  titulo_kin(Q, q, 1958, 2058, "DO NOT OPEN", V2{540, 222}, 122, "#FF524A", 0, 58, 2.0);
}

// Scene L: CAG Archives & Ledger Library — 1990 & 2002 access
inline void cena_L(Quadro& Q, int q) {
  static const Ator auditor("auditor", V3(-.25, .92, 0),
      {{2071, G().E(-.52, .22).D(.52, .22).r(-6)},
       {2235, G().E(-.62, -.10).D(.68, -.35).inc(4).ramp(6)},
       {2335, G().E(-.58, .12).D(.76, -.52).inc(-4).ramp(6)}},
      {{2071, "foco"}, {2235, "esperto"}, {2335, "feliz"}},
      2071, 2418, Op().U(.64).sem(55).sombra(1.0).fala(2087, 2404)
          .frente([](Canvas& c, const EmCena& s) { papel_doc(c, s.E + V2{-.02, .0}, -8, "#3A94D0"); })
          .olhar({{2071, V3(-.8, .3, 1.0)}, {2220, nullptr}}));
  pinta(Q, q, auditor);
  titulo_kin(Q, q, 2265, 2345, "1990  •  2002", V2{540, 285}, 124, "#FFD23E", -140, 18, -2.0);
  titulo_kin(Q, q, 2350, 2408, "NO DISASTER!", V2{540, 315}, 120, "#4CE88A", 140, 22, 2.0);
}

// Scene M: Supreme Court of India Marble Rotunda — 2020 ruling!
inline void cena_M(Quadro& Q, int q) {
  static const Ator juiz("juiz_in", V3(.0, .92, 0),
      {{2398, G().E(-.42, .85).D(.42, .85)},
       {2450, G().E(-.48, .35).D(.72, -.55).inc(4).ramp(5)},
       {2480, G().E(-.48, .35).D(.62, .18).inc(0).ramp(4)}},
      {{2398, "foco"}, {2450, "ordem"}, {2500, "calmo"}},
      2398, 2613, Op().U(.64).sem(59).sombra(1.0)
          .frente([](Canvas& c, const EmCena& s) { martelinho(c, s.D.x, s.D.y, .52, -32); }));
  static const Ator rei("rei", V3(-1.22, 1.18, 0),
      {{2398, G().E(-.42, .85).D(.42, .85).r(28)}, {2510, G().E(-.56, .25).D(.56, .25).ramp(6)}},
      {{2398, "calmo"}, {2510, "orgulho"}}, 2398, 2613, Op().U(.60).sem(62).sombra(1.0));
  static const Ator sundar("sundar", V3(1.22, 1.18, 0),
      {{2398, G().E(-.42, .85).D(.42, .85).r(-28)}, {2515, G().E(-.48, .55).D(.52, .35).ramp(6)}},
      {{2398, "calmo"}, {2515, "sorri"}}, 2398, 2613, Op().U(.60).sem(65).sombra(1.0));
  pinta(Q, q, rei, sundar, juiz);
  titulo_kin(Q, q, 2436, 2518, "2020 RULING", V2{540, 290}, 134, "#FFD23E", 0, 68, -1.5);
}

// Scene N: Deepest Vault B haunting pullback
inline void cena_N(Quadro& Q, int q) {
  static const Ator sundar("sundar", V3(-.82, 1.25, 0),
      {{2593, G().E(-.42, .85).D(.42, .85).r(24)}, {2710, G().E(-.48, .55).D(.52, .35).ramp(7)}},
      {{2593, "calmo"}, {2710, "sorri"}}, 2593, 2878, Op().U(.62).sem(68).sombra(1.0).olhar({{2593, V3(0, 3.25, 2.0)}}));
  static const Ator insp("insp", V3(.82, 1.25, 0),
      {{2593, G().E(-.42, .85).D(.42, .85).r(-24)}, {2715, G().E(-.48, .48).D(.56, .28).ramp(7)}},
      {{2593, "foco"}, {2720, "esperto"}}, 2593, 2878, Op().U(.62).sem(71).sombra(1.0).olhar({{2593, V3(0, 3.25, 2.0)}}));
  pinta(Q, q, sundar, insp);
  titulo_kin(Q, q, 2740, 2870, "STILL CLOSED.", V2{540, 290}, 128, "#FFD23E", 0, 56, 0);
}
