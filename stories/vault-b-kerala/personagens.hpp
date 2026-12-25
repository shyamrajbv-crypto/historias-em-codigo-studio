// personagens.hpp : Richer active blocking, walking entries & dynamic kinetic typography across 14 scenes (A-N)
// Incorporates motion & kinetic text rules (overshoot ease, slide direction, safe-area offsets, staggered reveals).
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
    // Soft shadow offset for high contrast against bright skies/gold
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

// Scene A: 2011 — Retired officer T. P. Sundararajan walks in along East Nada, looks up at the towering Gopuram
inline void cena_A(Quadro& Q, int q) {
  static const Ator sundar("sundar", {{0, {-.55, .42}}, {62, {-.05, .68}}, {145, {.10, .72}}},
      {{0, G().E(-.42, .85).D(.42, .85).r(18)},
       {45, G().E(-.48, .48).D(.72, -.38).inc(5).ramp(6)},
       {112, G().E(-.56, .22).D(.62, .08).inc(-4).ramp(6)}},
      {{0, "calmo"}, {45, "foco"}, {112, "duvida"}},
      0, 180, Op().U(.64).sem(1).fala(3, 164).olhar({{0, nullptr}, {42, V3(0, 18, 8.5)}, {118, nullptr}}));
  pinta(Q, q, sundar);
  titulo_kin(Q, q, 20, 140, "2011", V2{320, 320}, 168, "#FFD23E", -140, 28, -3.5);
}

// Scene B: Dusk crane reveal over Padmatheertham Pond & East Gopuram
inline void cena_B(Quadro& Q, int q) {
  Q.pinta([&](Canvas& c) { (void)c; });
  titulo_kin(Q, q, 188, 298, "KERALA", V2{540, 360}, 158, "#FFD23E", 0, 88, 2.0);
}

// Scene C: Historic Travancore spice port with billowing merchant dhows
inline void cena_C(Quadro& Q, int q) {
  static const Ator rei("rei", {{296, {-.28, .92}}, {355, {.0, 1.05}}},
      {{296, G().E(-.44, .75).D(.44, .75).r(-12)},
       {345, G().E(-.68, -.22).D(.68, -.22).inc(-4).ramp(6)},
       {405, G().E(-.52, .45).D(.78, -.44).inc(5).ramp(6)}},
      {{296, "orgulho"}, {345, "feliz"}, {408, "sorri"}},
      296, 462, Op().U(.64).sem(4).olhar({{296, V3(-2.4, 4.0, 1.2)}, {390, nullptr}}));
  pinta(Q, q, rei);
  moedas(Q, q, 355, V3(-.85, 2.0, .9), V3(.85, 2.0, .9), 12, 3, 24, .58, .064, 3);
  titulo_kin(Q, q, 344, 434, "SPICE TRADE", V2{540, 300}, 126, "#FFD23E", 160, 22, -2.5);
}

// Scene D: Kuthira Malika royal treasury pavilion — opening chest
inline void cena_D(Quadro& Q, int q) {
  static const Ator rei("rei", V3(-.82, 1.02, 0),
      {{442, G().E(-.42, .85).D(.52, .48).r(38)},
       {490, G().E(-.48, .42).D(.74, -.08).inc(6).ramp(6)},
       {550, G().E(-.54, .32).D(.68, -.35).inc(-3).ramp(6)}},
      {{442, "calmo"}, {492, "orgulho"}, {550, "sorri"}},
      442, 610, Op().U(.63).sem(8).olhar({{442, V3(.15, 1.45, .65)}, {545, nullptr}}));
  pinta(Q, q, rei);
  moedas(Q, q, 496, V3(-.45, 1.05, 1.15), V3(.15, 1.42, .68), 12, 3, 22, .48, .064, 6);
  titulo_kin(Q, q, 512, 594, "SACRED TRUST", V2{540, 310}, 120, "#FFD23E", 0, 62, 1.8);
}

// Scene E: 2009 Kerala High Court — Sundararajan presents petition to Judge
inline void cena_E(Quadro& Q, int q) {
  static const Ator sundar("sundar", {{590, {-1.02, .94}}, {660, {-.76, 1.02}}},
      {{590, G().E(-.48, .22).D(.48, .65).r(40)},
       {650, G().E(-.62, -.08).D(.58, .35).inc(5).ramp(6)},
       {735, G().E(-.56, .18).D(.72, -.24).inc(4).ramp(6)}},
      {{590, "foco"}, {652, "fala"}, {735, "orgulho"}},
      590, 836, Op().U(.63).sem(11).fala(603, 819)
          .frente([](Canvas& c, const EmCena& s) { papel_doc(c, s.E + V2{.02, .0}, -6, "#1E9880"); })
          .olhar({{590, V3(.82, 1.05, 1.42)}}));
  static const Ator juiz("juiz_in", V3(.82, 1.05, 0),
      {{590, G().E(-.42, .85).D(.42, .85).r(-40)},
       {705, G().E(-.48, .42).D(.68, -.18).inc(-4).ramp(6)}},
      {{590, "calmo"}, {706, "foco"}, {775, "esperto"}},
      590, 836, Op().U(.64).sem(14).olhar({{590, V3(-.78, 1.02, 1.35)}}));
  pinta(Q, q, sundar, juiz);
  titulo_kin(Q, q, 616, 706, "2009", V2{320, 310}, 158, "#FFD23E", -120, 26, -3.0);
}

// Scene F: Subterranean granite stairs — committee approaches Vaults A–F
inline void cena_F(Quadro& Q, int q) {
  static const Ator insp("insp", {{816, {-.90, .82}}, {920, {-.42, 1.25}}},
      {{816, G().E(-.42, .82).D(.58, .12).r(28)},
       {915, G().E(-.52, .35).D(.76, -.40).inc(6).ramp(6)}},
      {{816, "foco"}, {915, "esperto"}},
      816, 1004, Op().U(.63).sem(17).olhar({{816, V3(.0, 3.6, 1.55)}}));
  static const Ator guarda("guarda", V3(.95, 1.25, 0),
      {{816, G().E(-.42, .84).D(.42, .84).r(-32)},
       {930, G().E(-.58, -.15).D(.58, -.15).ramp(6)}},
      {{816, "neutro"}, {932, "foco"}},
      816, 1004, Op().U(.60).sem(21).olhar({{816, V3(.0, 3.6, 1.55)}}));
  pinta(Q, q, guarda, insp);
  // Staggered sequential reveal of Vault labels A–F!
  const char* lbls[] = {"A", "B", "C", "D", "E", "F"};
  for (int i = 0; i < 6; i++) {
    int qi = 885 + i * 10;
    string col = (i == 1) ? "#FF524A" : "#FFD23E";
    titulo_kin(Q, q, qi, 986, lbls[i], V2{165 + i * 150.0, 340}, 118, col, 0, 56, 0);
  }
}

// Scene G: Whip zoom into Vault A — they freeze!
inline void cena_G(Quadro& Q, int q) {
  static const Ator insp("insp", V3(-.78, .95, 0),
      {{984, G().E(-.46, .62).D(.58, .15).r(26)},
       {1028, G().E(-.72, -.38).D(.72, -.38).ag(.14).ramp(3)},
       {1042, G().ag(0)}},
      {{984, "foco"}, {1026, "susto"}, {1046, "uau"}},
      984, 1090, Op().U(.63).sem(25).olhar({{984, V3(.0, 2.2, .95)}}));
  static const Ator guarda("guarda", V3(.82, 1.02, 0),
      {{984, G().E(-.44, .75).D(.44, .75).r(-28)},
       {1030, G().E(-.72, -.40).D(.72, -.40).ag(.14).ramp(3)},
       {1044, G().ag(0)}},
      {{984, "neutro"}, {1028, "susto"}, {1048, "uau"}},
      984, 1090, Op().U(.61).sem(28).olhar({{984, V3(.0, 2.2, .95)}}));
  pinta(Q, q, insp, guarda);
  exclama(Q, q, {-.78, .95, 2.25}, 1028, "!", "#FFD23E", 1.25, 34);
  exclama(Q, q, {.82, 1.02, 2.25}, 1030, "!", "#FFD23E", 1.25, 34);
  Q.estrela(360, 1080, 92, "#FFF8D0", .58 + .32 * std::sin(q * .40), q * 1.4, 4, .012);
  Q.estrela(740, 1020, 102, "#FFF8D0", .54 + .32 * std::cos(q * .35), -q * 1.2, 4, .012);
  Q.estrela(540, 1180, 78, "#FFEFA8", .52 + .26 * std::sin(q * .50), q * 1.6, 4, .012);
  titulo_kin(Q, q, 1018, 1084, "VAULT A", V2{540, 285}, 148, "#FFD23E", 0, 74, -1.8);
}

// Scene H: Low-angle heroic orbit inside packed Vault A!
inline void cena_H(Quadro& Q, int q) {
  static const Ator insp("insp", V3(-1.05, .92, 0),
      {{1070, G().E(-.65, -.35).D(.65, -.35).r(32)},
       {1160, G().E(-.52, .25).D(.78, -.48).inc(5).ramp(6)},
       {1230, G().E(-.68, -.48).D(.68, -.48).ag(.09).ramp(5)},
       {1242, G().ag(0)}},
      {{1070, "uau"}, {1155, "feliz"}, {1230, "orgulho"}},
      1070, 1306, Op().U(.62).sem(31).olhar({{1070, V3(0, 2.5, 1.4)}}));
  static const Ator auditor("auditor", V3(1.12, .98, 0),
      {{1070, G().E(-.62, -.28).D(.62, -.28).r(-32)},
       {1185, G().E(-.48, .25).D(.72, -.35).ramp(6)}},
      {{1070, "uau"}, {1180, "feliz"}},
      1070, 1306, Op().U(.60).sem(34).olhar({{1070, V3(0, 2.5, 1.4)}}));
  pinta(Q, q, auditor, insp);
  moedas(Q, q, 1110, V3(-1.45, 1.8, .65), V3(-.3, 1.6, 1.45), 14, 4, 26, .68, .068, 1);
  moedas(Q, q, 1190, V3(1.45, 1.8, .65), V3(.3, 1.6, 1.45), 14, 4, 26, .68, .068, 2);
  Q.estrela(540, 560, 165, "#FFF9D8", .75 + .25 * std::sin(q * .35), q * 1.5, 4, .012);
  Q.estrela(240, 780, 108, "#FFF4C0", .60 + .25 * std::cos(q * .4), -q * 1.2, 4, .012);
  Q.estrela(840, 760, 108, "#FFF4C0", .60 + .25 * std::sin(q * .45), q * 1.1, 4, .012);
  Q.estrela(430, 1060, 92, "#FFF8D0", .55 + .30 * std::sin(q * .55), q * 1.3, 4, .012);
  Q.estrela(690, 1120, 86, "#FFF8D0", .50 + .30 * std::cos(q * .50), -q * 1.4, 4, .012);
  titulo_kin(Q, q, 1105, 1212, "GOLD!", V2{540, 275}, 158, "#FFD23E", 0, 82, 2.5);
}

// Scene I: Epic pullback exterior — $22 BILLION!
inline void cena_I(Quadro& Q, int q) {
  static const Ator insp("insp", V3(-.75, .82, 0),
      {{1286, G().E(-.62, -.35).D(.62, -.35).r(14)},
       {1385, G().E(-.72, -.62).D(.72, -.62).ag(.10).ramp(4)},
       {1398, G().ag(0)},
       {1495, G().E(-.56, .25).D(.76, -.52).inc(4).ramp(6)}},
      {{1286, "uau"}, {1385, "feliz"}, {1495, "orgulho"}},
      1286, 1586, Op().U(.63).sem(38));
  static const Ator sundar("sundar", V3(.75, .82, 0),
      {{1286, G().E(-.42, .85).D(.42, .85).r(-14)},
       {1388, G().E(-.68, -.55).D(.68, -.55).ag(.10).ramp(5)},
       {1400, G().ag(0)}},
      {{1286, "sorri"}, {1388, "uau"}, {1495, "feliz"}},
      1286, 1586, Op().U(.63).sem(41));
  pinta(Q, q, insp, sundar);
  titulo_kin(Q, q, 1342, 1468, "$22 BILLION", V2{540, 290}, 136, "#FFD23E", 0, 72, -2.2);
  titulo_kin(Q, q, 1492, 1572, "RICHEST TEMPLE", V2{540, 315}, 116, "#FFFFFF", -110, 20, 1.5);
  confete(Q, q, 1385, V3(.0, .82, 1.85), 82, {3.6, 1.5}, 2.0, 13, 72);
}

// Scene J: Creeping low-angle tilt-up at Vault B's twin-cobra seal!
inline void cena_J(Quadro& Q, int q) {
  static const Ator insp("insp", {{1566, {-.98, 1.15}}, {1670, {-.65, 1.38}}},
      {{1566, G().E(-.42, .82).D(.52, .35).r(24)},
       {1650, G().E(-.56, .25).D(.66, -.15).ag(.09).ramp(6)},
       {1735, G().E(-.60, -.12).D(.60, -.12).ag(.12).inc(-4).ramp(6)}},
      {{1566, "foco"}, {1652, "susto"}, {1738, "medo"}},
      1566, 1844, Op().U(.62).sem(45).treme(.014).olhar({{1566, V3(.0, 3.25, 2.3)}}));
  pinta(Q, q, insp);
  titulo_kin(Q, q, 1618, 1744, "VAULT B", V2{540, 285}, 162, "#FF5A4E", 0, 68, -2.5);
  exclama(Q, q, {-1.02, 1.35, 2.15}, 1656, "!", "#E8322E", 1.25, 34);
}

// Scene K: Royal open-air palace veranda — strong opposition
inline void cena_K(Quadro& Q, int q) {
  static const Ator rei("rei", V3(-.95, .95, 0),
      {{1824, G().E(-.42, .80).D(.42, .80).r(28)},
       {1885, G().E(-.68, -.35).D(.68, -.35).inc(5).ramp(5)},
       {1955, G().E(-.56, .18).D(.78, -.42).inc(-4).ramp(6)}},
      {{1824, "foco"}, {1885, "bravo"}, {1955, "ordem"}},
      1824, 2028, Op().U(.63).sem(49).olhar({{1824, V3(.95, .98, 1.35)}}));
  static const Ator priest("priest", V3(-.05, 1.18, 0),
      {{1824, G().E(-.42, .82).D(.42, .82).r(18)},
       {1890, G().E(-.62, -.28).D(.62, -.28).ramp(5)}},
      {{1824, "foco"}, {1892, "ordem"}},
      1824, 2028, Op().U(.62).sem(51).olhar({{1824, V3(.95, .98, 1.35)}}));
  static const Ator insp("insp", V3(.98, .98, 0),
      {{1824, G().E(-.42, .84).D(.42, .84).r(-32)},
       {1895, G().E(-.56, .15).D(.56, .15).ag(.06).ramp(5)}},
      {{1824, "duvida"}, {1895, "susto"}, {1960, "calmo"}},
      1824, 2028, Op().U(.62).sem(52).olhar({{1824, V3(-.45, .95, 1.35)}}));
  pinta(Q, q, priest, rei, insp);
  titulo_kin(Q, q, 1898, 1995, "DO NOT OPEN", V2{540, 222}, 122, "#FF524A", 0, 58, 2.0);
}

// Scene L: CAG Archives & Ledger Library — 1990 & 2002 access
inline void cena_L(Quadro& Q, int q) {
  static const Ator auditor("auditor", V3(-.25, .92, 0),
      {{2008, G().E(-.52, .22).D(.52, .22).r(-6)},
       {2165, G().E(-.62, -.10).D(.68, -.35).inc(4).ramp(6)},
       {2265, G().E(-.58, .12).D(.76, -.52).inc(-4).ramp(6)}},
      {{2008, "foco"}, {2165, "esperto"}, {2265, "feliz"}},
      2008, 2356, Op().U(.64).sem(55).fala(2022, 2339)
          .frente([](Canvas& c, const EmCena& s) { papel_doc(c, s.E + V2{-.02, .0}, -8, "#3A94D0"); })
          .olhar({{2008, V3(-.8, .3, 1.0)}, {2150, nullptr}}));
  pinta(Q, q, auditor);
  titulo_kin(Q, q, 2188, 2262, "1990  •  2002", V2{540, 285}, 124, "#FFD23E", -140, 18, -2.0);
  titulo_kin(Q, q, 2270, 2344, "NO DISASTER!", V2{540, 315}, 120, "#4CE88A", 140, 22, 2.0);
}

// Scene M: Supreme Court of India Marble Rotunda — 2020 ruling!
inline void cena_M(Quadro& Q, int q) {
  static const Ator juiz("juiz_in", V3(.0, .92, 0),
      {{2336, G().E(-.42, .85).D(.42, .85)},
       {2385, G().E(-.48, .35).D(.72, -.55).inc(4).ramp(5)},
       {2415, G().E(-.48, .35).D(.62, .18).inc(0).ramp(4)}},
      {{2336, "foco"}, {2385, "ordem"}, {2435, "calmo"}},
      2336, 2550, Op().U(.64).sem(59)
          .frente([](Canvas& c, const EmCena& s) { martelinho(c, s.D.x, s.D.y, .52, -32); }));
  static const Ator rei("rei", V3(-1.22, 1.18, 0),
      {{2336, G().E(-.42, .85).D(.42, .85).r(28)}, {2445, G().E(-.56, .25).D(.56, .25).ramp(6)}},
      {{2336, "calmo"}, {2445, "orgulho"}}, 2336, 2550, Op().U(.60).sem(62));
  static const Ator sundar("sundar", V3(1.22, 1.18, 0),
      {{2336, G().E(-.42, .85).D(.42, .85).r(-28)}, {2450, G().E(-.48, .55).D(.52, .35).ramp(6)}},
      {{2336, "calmo"}, {2450, "sorri"}}, 2336, 2550, Op().U(.60).sem(65));
  pinta(Q, q, rei, sundar, juiz);
  titulo_kin(Q, q, 2370, 2452, "2020 RULING", V2{540, 290}, 134, "#FFD23E", 0, 68, -1.5);
}

// Scene N: Deepest Vault B haunting pullback
inline void cena_N(Quadro& Q, int q) {
  static const Ator sundar("sundar", V3(-.82, 1.25, 0),
      {{2530, G().E(-.42, .85).D(.42, .85).r(24)}, {2645, G().E(-.48, .55).D(.52, .35).ramp(7)}},
      {{2530, "calmo"}, {2645, "sorri"}}, 2530, 2817, Op().U(.62).sem(68).olhar({{2530, V3(0, 3.25, 2.0)}}));
  static const Ator insp("insp", V3(.82, 1.25, 0),
      {{2530, G().E(-.42, .85).D(.42, .85).r(-24)}, {2650, G().E(-.48, .48).D(.56, .28).ramp(7)}},
      {{2530, "foco"}, {2655, "esperto"}}, 2530, 2817, Op().U(.62).sem(71).olhar({{2530, V3(0, 3.25, 2.0)}}));
  pinta(Q, q, sundar, insp);
  titulo_kin(Q, q, 2678, 2808, "STILL CLOSED.", V2{540, 290}, 128, "#FFD23E", 0, 56, 0);
}
