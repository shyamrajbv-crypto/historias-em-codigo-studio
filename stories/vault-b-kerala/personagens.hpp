// personagens.hpp : Active blocking & expressive storytelling across 14 scenes (A-N)
#pragma once
#include "historia.hpp"

inline void papel_doc(Canvas& c, V2 p, double ang = -6, const string& selo = "#C82824") {
  c.save();
  c.translate(p.x, p.y);
  c.rotate(ang);
  cheio(c, ret(-.24, -.32, .24, .32, .03), F("#FAF0D6"), .032);
  for (double y : {-.18, -.06, .06, .18}) c.drawLine(-.16, y, .16, y, S(.018, "#6A5046"));
  c.drawPath(el(.10, .20, .060, .060), F(selo));
  c.restore();
}

// Scene A: 2011 — Retired officer T. P. Sundararajan looks up at the ancient temple
inline void cena_A(Quadro& Q, int q) {
  static const Ator sundar("sundar", {{0, {-.22, .65}}, {80, {.0, .70}}},
      {{0, G().E(-.42, .85).D(.42, .85).r(8)},
       {45, G().E(-.48, .48).D(.68, -.35).inc(4).ramp(6)},
       {115, G().E(-.56, .25).D(.62, .12).inc(-3).ramp(6)}},
      {{0, "calmo"}, {45, "foco"}, {115, "duvida"}},
      0, 180, Op().U(.64).sem(1).fala(3, 164).olhar({{0, nullptr}, {40, V3(0, 10, 4.5)}, {110, nullptr}}));
  pinta(Q, q, sundar);
  titulo(Q, q, 22, 138, "2011", V3(.0, .70, 2.75), 165, "#FFD23E");
}

// Scene B: Nobody imagined what lay beneath Sree Padmanabhaswamy Temple
inline void cena_B(Quadro& Q, int q) {
  Q.pinta([&](Canvas& c) { (void)c; });
  titulo(Q, q, 195, 295, "KERALA", V3(.0, 2.5, 2.85), 152, "#FFD23E");
}

// Scene C: Travancore spice trade dock
inline void cena_C(Quadro& Q, int q) {
  static const Ator rei("rei", V3(.0, 1.05, 0),
      {{296, G().E(-.44, .75).D(.44, .75).r(-6)},
       {345, G().E(-.68, -.22).D(.68, -.22).inc(-4).ramp(6)},
       {405, G().E(-.52, .45).D(.76, -.42).inc(4).ramp(6)}},
      {{296, "orgulho"}, {345, "feliz"}, {408, "sorri"}},
      296, 462, Op().U(.64).sem(4).olhar({{296, V3(-1.2, 2.0, .6)}, {395, nullptr}}));
  pinta(Q, q, rei);
  moedas(Q, q, 355, V3(-.85, 2.0, .9), V3(.85, 2.0, .9), 10, 4, 24, .55, .062, 3);
  titulo(Q, q, 350, 428, "SPICE TRADE", V3(.0, 1.05, 2.75), 130, "#FFD23E");
}

// Scene D: Placed inside the temple as a sacred trust
inline void cena_D(Quadro& Q, int q) {
  static const Ator rei("rei", V3(-.78, 1.02, 0),
      {{442, G().E(-.42, .85).D(.52, .48).r(38)},
       {490, G().E(-.48, .42).D(.72, -.05).inc(6).ramp(6)},
       {550, G().E(-.54, .32).D(.68, -.35).inc(-3).ramp(6)}},
      {{442, "calmo"}, {492, "orgulho"}, {550, "sorri"}},
      442, 610, Op().U(.63).sem(8).olhar({{442, V3(.15, 1.4, .5)}, {545, nullptr}}));
  pinta(Q, q, rei);
  moedas(Q, q, 496, V3(-.45, 1.05, 1.05), V3(.15, 1.38, .48), 10, 3, 22, .45, .062, 6);
  titulo(Q, q, 515, 592, "SACRED TRUST", V3(.0, 1.05, 2.75), 124, "#FFD23E");
}

// Scene E: 2009 Petition in court (T. P. Sundararajan + Judge)
inline void cena_E(Quadro& Q, int q) {
  static const Ator sundar("sundar", V3(-.78, .98, 0),
      {{590, G().E(-.48, .22).D(.48, .65).r(40)},
       {650, G().E(-.62, -.08).D(.58, .35).inc(5).ramp(6)},
       {735, G().E(-.56, .18).D(.70, -.22).inc(4).ramp(6)}},
      {{590, "foco"}, {652, "fala"}, {735, "orgulho"}},
      590, 836, Op().U(.63).sem(11).fala(603, 819)
          .frente([](Canvas& c, const EmCena& s) { papel_doc(c, s.E + V2{.02, .0}, -6, "#1E9880"); })
          .olhar({{590, V3(.78, .98, 1.35)}}));
  static const Ator juiz("juiz_in", V3(.80, .98, 0),
      {{590, G().E(-.42, .85).D(.42, .85).r(-40)},
       {705, G().E(-.48, .42).D(.68, -.18).inc(-4).ramp(6)}},
      {{590, "calmo"}, {706, "foco"}, {775, "esperto"}},
      590, 836, Op().U(.64).sem(14).olhar({{590, V3(-.78, .98, 1.35)}}));
  pinta(Q, q, sundar, juiz);
  titulo(Q, q, 622, 695, "2009", V3(-.78, .98, 2.75), 152, "#FFD23E");
}

// Scene F: 2011 committee unlocks underground stone vaults A-F
inline void cena_F(Quadro& Q, int q) {
  static const Ator insp("insp", {{816, {-.75, .95}}, {915, {-.42, 1.15}}},
      {{816, G().E(-.42, .82).D(.58, .12).r(28)},
       {915, G().E(-.52, .35).D(.75, -.38).inc(6).ramp(6)}},
      {{816, "foco"}, {915, "esperto"}},
      816, 1004, Op().U(.63).sem(17).olhar({{816, V3(.0, 3.0, 1.5)}}));
  static const Ator guarda("guarda", V3(.95, 1.18, 0),
      {{816, G().E(-.42, .84).D(.42, .84).r(-32)},
       {930, G().E(-.58, -.15).D(.58, -.15).ramp(6)}},
      {{816, "neutro"}, {932, "foco"}},
      816, 1004, Op().U(.60).sem(21).olhar({{816, V3(.0, 3.0, 1.5)}}));
  pinta(Q, q, guarda, insp);
  titulo(Q, q, 892, 976, "A  B  C  D  E  F", V3(.0, 1.15, 2.82), 112, "#FFD23E");
}

// Scene G: Flashlights sweep across Vault A — they freeze!
inline void cena_G(Quadro& Q, int q) {
  static const Ator insp("insp", V3(-.78, .95, 0),
      {{984, G().E(-.46, .62).D(.58, .15).r(26)},
       {1030, G().E(-.68, -.35).D(.68, -.35).ag(.12).ramp(4)},
       {1042, G().ag(0)}},
      {{984, "foco"}, {1026, "susto"}, {1046, "uau"}},
      984, 1090, Op().U(.63).sem(25).olhar({{984, V3(.0, 2.0, .85)}}));
  static const Ator guarda("guarda", V3(.82, 1.02, 0),
      {{984, G().E(-.44, .75).D(.44, .75).r(-28)},
       {1032, G().E(-.70, -.38).D(.70, -.38).ag(.12).ramp(4)},
       {1044, G().ag(0)}},
      {{984, "neutro"}, {1028, "susto"}, {1048, "uau"}},
      984, 1090, Op().U(.61).sem(28).olhar({{984, V3(.0, 2.0, .85)}}));
  pinta(Q, q, insp, guarda);
  exclama(Q, q, {-.78, .95, 2.25}, 1028, "!", "#FFD23E", 1.25, 34);
  exclama(Q, q, {.82, 1.02, 2.25}, 1030, "!", "#FFD23E", 1.25, 34);
  Q.estrela(380, 1080, 88, "#FFF8D0", .55 + .30 * std::sin(q * .40), q * 1.4, 4, .012);
  Q.estrela(740, 1020, 96, "#FFF8D0", .50 + .30 * std::cos(q * .35), -q * 1.2, 4, .012);
  Q.estrela(540, 1180, 74, "#FFEFA8", .48 + .25 * std::sin(q * .50), q * 1.6, 4, .012);
  titulo(Q, q, 1018, 1082, "VAULT A", V3(.0, 1.0, 2.78), 144, "#FFD23E");
}

// Scene H: Solid gold idol, crowns & sacks of Roman & Venetian coins!
inline void cena_H(Quadro& Q, int q) {
  static const Ator insp("insp", V3(-1.05, .92, 0),
      {{1070, G().E(-.65, -.35).D(.65, -.35).r(32)},
       {1160, G().E(-.52, .25).D(.78, -.48).inc(5).ramp(6)},
       {1230, G().E(-.68, -.48).D(.68, -.48).ag(.08).ramp(5)},
       {1242, G().ag(0)}},
      {{1070, "uau"}, {1155, "feliz"}, {1230, "orgulho"}},
      1070, 1306, Op().U(.62).sem(31).olhar({{1070, V3(0, 2.15, 1.3)}}));
  static const Ator auditor("auditor", V3(1.12, .98, 0),
      {{1070, G().E(-.62, -.28).D(.62, -.28).r(-32)},
       {1185, G().E(-.48, .25).D(.72, -.35).ramp(6)}},
      {{1070, "uau"}, {1180, "feliz"}},
      1070, 1306, Op().U(.60).sem(34).olhar({{1070, V3(0, 2.15, 1.3)}}));
  pinta(Q, q, auditor, insp);
  moedas(Q, q, 1110, V3(-1.45, 1.8, .65), V3(-.3, 1.6, 1.45), 14, 4, 26, .68, .068, 1);
  moedas(Q, q, 1190, V3(1.45, 1.8, .65), V3(.3, 1.6, 1.45), 14, 4, 26, .68, .068, 2);
  Q.estrela(540, 560, 155, "#FFF9D8", .75 + .25 * std::sin(q * .35), q * 1.5, 4, .012);
  Q.estrela(240, 780, 105, "#FFF4C0", .60 + .25 * std::cos(q * .4), -q * 1.2, 4, .012);
  Q.estrela(840, 760, 105, "#FFF4C0", .60 + .25 * std::sin(q * .45), q * 1.1, 4, .012);
  Q.estrela(430, 1060, 88, "#FFF8D0", .55 + .30 * std::sin(q * .55), q * 1.3, 4, .012);
  Q.estrela(690, 1120, 82, "#FFF8D0", .50 + .30 * std::cos(q * .50), -q * 1.4, 4, .012);
  titulo(Q, q, 1105, 1210, "GOLD!", V3(.0, 1.4, 3.05), 152, "#FFD23E");
}

// Scene I: $22 BILLION — Richest temple on Earth!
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
  titulo(Q, q, 1345, 1468, "$22 BILLION", V3(.0, .82, 3.16), 132, "#FFD23E");
  titulo(Q, q, 1495, 1568, "RICHEST TEMPLE", V3(.0, .82, 3.05), 116, "#FFFFFF");
  confete(Q, q, 1385, V3(.0, .82, 1.85), 75, {3.4, 1.5}, 1.9, 13, 68);
}

// Scene J: The twin-cobra iron door of Vault B!
inline void cena_J(Quadro& Q, int q) {
  static const Ator insp("insp", {{1566, {-.95, 1.15}}, {1670, {-.65, 1.35}}},
      {{1566, G().E(-.42, .82).D(.52, .35).r(24)},
       {1650, G().E(-.56, .25).D(.66, -.15).ag(.08).ramp(6)},
       {1735, G().E(-.60, -.12).D(.60, -.12).ag(.12).inc(-4).ramp(6)}},
      {{1566, "foco"}, {1652, "susto"}, {1738, "medo"}},
      1566, 1844, Op().U(.62).sem(45).treme(.014).olhar({{1566, V3(.0, 3.0, 2.0)}}));
  pinta(Q, q, insp);
  titulo(Q, q, 1618, 1742, "VAULT B", V3(.0, 1.35, 3.22), 156, "#FFD23E");
  exclama(Q, q, {-1.02, 1.35, 2.15}, 1656, "!", "#E8322E", 1.25, 34);
}

// Scene K: Royal family & Temple Priest strongly oppose opening Vault B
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
  titulo(Q, q, 1898, 1995, "DO NOT OPEN", V3(.0, .95, 2.86), 118, "#E8322E");
}

// Scene L: Audit records reveal 1990 & 2002 access with zero catastrophe!
inline void cena_L(Quadro& Q, int q) {
  static const Ator auditor("auditor", V3(-.25, .92, 0),
      {{2008, G().E(-.52, .22).D(.52, .22).r(-6)},
       {2165, G().E(-.62, -.10).D(.68, -.35).inc(4).ramp(6)},
       {2265, G().E(-.58, .12).D(.76, -.52).inc(-4).ramp(6)}},
      {{2008, "foco"}, {2165, "esperto"}, {2265, "feliz"}},
      2008, 2356, Op().U(.64).sem(55).fala(2022, 2339)
          .frente([](Canvas& c, const EmCena& s) { papel_doc(c, s.E + V2{-.02, .0}, -8, "#3A94D0"); })
          .olhar({{2008, V3(-.4, .3, 1.0)}, {2150, nullptr}}));
  pinta(Q, q, auditor);
  titulo(Q, q, 2190, 2260, "1990  •  2002", V3(.0, .92, 2.78), 124, "#FFD23E");
  titulo(Q, q, 2272, 2340, "NO DISASTER!", V3(.0, .92, 2.78), 118, "#4CE88A");
}

// Scene M: 2020 Supreme Court ruling — royal family manages, Vault B stays restricted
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
  titulo(Q, q, 2372, 2450, "2020 RULING", V3(.0, .92, 2.82), 132, "#FFD23E");
}

// Scene N: Closing mystery — Kerala's $22B time capsule, door still closed
inline void cena_N(Quadro& Q, int q) {
  static const Ator sundar("sundar", V3(-.82, 1.25, 0),
      {{2530, G().E(-.42, .85).D(.42, .85).r(24)}, {2645, G().E(-.48, .55).D(.52, .35).ramp(7)}},
      {{2530, "calmo"}, {2645, "sorri"}}, 2530, 2817, Op().U(.62).sem(68).olhar({{2530, V3(0, 3.0, 1.8)}}));
  static const Ator insp("insp", V3(.82, 1.25, 0),
      {{2530, G().E(-.42, .85).D(.42, .85).r(-24)}, {2650, G().E(-.48, .48).D(.56, .28).ramp(7)}},
      {{2530, "foco"}, {2655, "esperto"}}, 2530, 2817, Op().U(.62).sem(71).olhar({{2530, V3(0, 3.0, 1.8)}}));
  pinta(Q, q, sundar, insp);
  titulo(Q, q, 2678, 2805, "STILL CLOSED.", V3(.0, 1.25, 2.95), 128, "#FFD23E");
}
