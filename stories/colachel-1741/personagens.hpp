// personagens.hpp : Active blocking, glance-before-head, crisp expressions & visual comedy across 14 scenes (A-N)
#pragma once
#include "historia.hpp"

inline Gestos rindo(int q0, Gestos g, int n = 8) {
  for (int i = 0; i < n; i++)
    g[q0 + i * 9] = G().E(-.42, .16).D(.42, .16).ag(i % 2 ? .15 : .02).inc(i % 2 ? 5 : -5).ramp(5);
  return g;
}

inline void gota_suor(Quadro& Q, double q, V3 P, double q0, double dur = 44) {
  double t = q - q0;
  if (t < 0 || t >= dur) return;
  double u = t / dur;
  Visto v = Q.proj(q, P + V3(0, 0, -.25 * u));
  if (v.z < .4) return;
  double k = v.f / v.z * .09 * salta(t, .6, .4, .6) * min(1., (dur - t) / 6);
  Q.pinta([&](Canvas& c) {
    c.translate(v.p.x, v.p.y);
    c.scale(k);
    Path p;
    p.moveTo(0, -1.2).cubicTo(.85, .0, .95, 1.0, 0, 1.1).cubicTo(-.95, 1.0, -.85, .0, 0, -1.2).close();
    c.drawPath(p, F("#6CC8F8"));
    c.drawPath(p, S(.20, "#243450"));
    c.drawPath(el(-.24, .18, .18, .30), F("#FFFFFF", .85));
  });
}

inline void papel_oferta(Canvas& c, V2 p, double ang = -6) {
  c.save();
  c.translate(p.x, p.y);
  c.rotate(ang);
  cheio(c, ret(-.24, -.32, .24, .32, .03), F("#FAF0D6"), .032);
  for (double y : {-.18, -.06, .06, .18}) c.drawLine(-.16, y, .16, y, S(.018, "#6A5046"));
  c.drawPath(el(.10, .20, .060, .060), F("#C82824"));
  c.restore();
}

// Scene A: 1741 Kerala coast — King Marthanda Varma hero intro
inline void cena_A(Quadro& Q, int q) {
  static const Ator king("king", {{0, {-.25, .65}}, {65, {.0, .70}}},
      {{0, G().E(-.42, .85).D(.44, .85).r(8)},
       {42, G().E(-.50, .42).D(.72, -.55).inc(4).ramp(6)},
       {96, G().E(-.58, .18).D(.65, .05).inc(-4).ramp(6)}},
      {{0, "orgulho"}, {42, "foco"}, {96, "esperto"}},
      0, 150, Op().U(.64).sem(1).fala(3, 133).olhar({{0, nullptr}, {85, V3(2.5, 4, 1.8)}}));
  pinta(Q, q, king);
  titulo(Q, q, 18, 128, "1741", V3(.0, .70, 2.75), 165, "#FFD23E");
}

// Scene B: Pepper crates & Dutch Governor greedy spice monopoly
inline void cena_B(Quadro& Q, int q) {
  static const Ator dutch("dutch", V3(.0, 1.05, 0),
      {{130, G().E(-.46, .72).D(.46, .72).r(-8)},
       {165, G().E(-.68, -.15).D(.68, -.15).inc(-4).ramp(6)},
       {220, G().E(-.62, .25).D(.72, -.35).r(14).ramp(6)},
       {275, G().E(-.48, .55).D(.78, -.48).inc(5).ramp(6)}},
      {{130, "esperto"}, {166, "feliz"}, {220, "orgulho"}, {278, "esperto"}},
      130, 330, Op().U(.64).sem(4).fala(144, 314).olhar({{130, V3(-.8, 2.1, .6)}, {215, nullptr}}));
  static const Ator sd1("sold_d", V3(-1.35, 1.55, 0),
      {{130, G().E(-.42, .85).D(.42, .85).r(28)},
       {230, G().E(-.56, -.10).D(.56, -.10).ramp(6)}},
      {{130, "neutro"}, {232, "foco"}}, 130, 330, Op().U(.58).sem(7));
  static const Ator sd2("sold_d", V3(1.38, 1.65, 0),
      {{130, G().E(-.42, .85).D(.42, .85).r(-28)},
       {245, G().E(-.48, .45).D(.62, -.22).ramp(6)}},
      {{130, "calmo"}, {246, "sorri"}}, 130, 330, Op().U(.58).sem(9));
  pinta(Q, q, sd1, sd2, dutch);
  titulo(Q, q, 165, 215, "PEPPER!", V3(.0, 1.05, 2.75), 148, "#FFD23E");
  moedas(Q, q, 225, V3(-.75, 2.1, .8), V3(.75, 2.1, .8), 9, 4, 24, .55, .058, 2);
}

// Scene C: Beach showdown — van Imhoff threatens, King stands firm
inline void cena_C(Quadro& Q, int q) {
  static const Ator dutch("dutch", {{310, {-1.15, .92}}, {395, {-.78, .92}}},
      {{310, G().E(-.42, .80).D(.42, .80).r(58)},
       {395, G().E(-.52, .35).D(.82, -.28).inc(8).ramp(5)},
       {478, G().E(-.60, -.12).D(.86, -.58).inc(10).pula(.06).ramp(4)},
       {490, G().pula(0).ag(0)}},
      {{310, "bravo"}, {400, "furia"}, {478, "grita"}, {530, "bravo"}},
      310, 582, Op().U(.64).sem(12).fala(430, 566).olhar({{310, V3(.85, .92, 1.35)}}));
  static const Ator king("king", V3(.88, .92, 0),
      {{310, G().E(-.36, .42).D(.36, .42).r(-52)},
       {425, G().E(-.34, .38).D(.34, .38).cab(-3).ramp(6)},
       {505, G().E(-.42, .65).D(.48, .25).r(-45).ramp(6)}},
      {{310, "calmo"}, {425, "foco"}, {515, "esperto"}},
      310, 582, Op().U(.64).sem(15).olhar({{310, V3(-.78, .92, 1.35)}}));
  pinta(Q, q, dutch, king);
  exclama(Q, q, {-.78, .92, 2.25}, 476, "!", "#E8322E", 1.25, 36);
  titulo(Q, q, 456, 515, "THREAT!", V3(-.52, .92, 2.75), 132, "#FFFFFF");
}

// Scene D: Marthanda Varma's fishing-boats comeback!
inline void cena_D(Quadro& Q, int q) {
  static const Ator king("king", V3(.10, .72, 0),
      {{562, G().E(-.42, .80).D(.42, .80).r(-6)},
       {628, G().E(-.54, .32).D(.72, -.28).inc(-4).ramp(6)},
       {685, G().E(-.65, -.25).D(.78, -.68).inc(5).pula(.08).ramp(5)},
       {698, G().pula(0).ag(0)}},
      {{562, "foco"}, {628, "esperto"}, {678, "feliz"}, {722, "orgulho"}},
      562, 760, Op().U(.66).sem(18).fala(630, 744).olhar({{562, V3(-1.2, 1.3, 1.3)}, {655, nullptr}}));
  static const Ator dutch("dutch", V3(-1.18, 1.32, 0),
      {{562, G().E(-.42, .82).D(.42, .82).r(40)},
       {688, G().E(-.58, .10).D(.58, .10).inc(-5).ramp(6)}},
      {{562, "bravo"}, {688, "confuso"}},
      562, 760, Op().U(.60).sem(21).olhar({{562, V3(.10, .72, 1.35)}}));
  pinta(Q, q, dutch, king);
  titulo(Q, q, 692, 748, "FISHING BOATS!", V3(.10, .72, 2.78), 118, "#FFD23E");
  exclama(Q, q, {-1.18, 1.32, 2.15}, 690, "?", "#FFD23E", 1.15, 34);
}

// Scene E: Dutch laugh -> attack -> "BIG MISTAKE!"
inline void cena_E(Quadro& Q, int q) {
  static const Ator dutch("dutch", V3(-.75, .82, 0), rindo(750,
      {{740, G().r(18)}, {838, G().E(-.65, -.35).D(.65, -.35).inc(-8).pula(.10).ramp(4)}, {848, G().pula(0).ag(.12)}}, 7),
      {{740, "feliz"}, {834, "susto"}, {854, "medo"}},
      740, 886, Op().U(.62).sem(23).olhar({{740, nullptr}, {832, V3(.95, 2.2, .9)}}));
  static const Ator sd("sold_d", V3(.32, 1.02, 0), rindo(755,
      {{740, G().r(-15)}, {840, G().E(-.68, -.38).D(.68, -.38).inc(8).pula(.12).ramp(4)}, {850, G().pula(0).ag(.10)}}, 7),
      {{740, "feliz"}, {836, "susto"}, {856, "medo"}},
      740, 886, Op().U(.60).sem(26).olhar({{740, nullptr}, {834, V3(.95, 2.2, .9)}}));
  pinta(Q, q, sd, dutch);
  titulo(Q, q, 756, 804, "HA HA!", V3(-.22, .9, 2.55), 140, "#FFFFFF");
  poeira(Q, q, V3(.95, 2.2, .7), 1.4, 846, 10, Po().vida(32).cor({"#5E5258", "#9E9298", "#F0E6DC"}));
  titulo(Q, q, 846, 882, "BIG MISTAKE!", V3(.0, .85, 2.72), 126, "#E8322E");
}

// Scene F: Battle of Colachel (Aug 1741) — siege & cannon smoke
inline void cena_F(Quadro& Q, int q) {
  static const Ator t1("sold_t", {{866, {-1.65, .72}}, {980, {-.65, 1.35}}},
      {{866, G().E(-.52, .35).D(.75, -.42).r(24)}, {960, G().E(-.58, -.15).D(.82, -.62).inc(8).ramp(5)}},
      {{866, "bravo"}, {960, "grita"}}, 866, 1094, Op().U(.62).sem(28).olhar({{866, V3(.0, 5.5, 2.2)}}));
  static const Ator t2("sold_t", {{866, {1.55, .82}}, {995, {.72, 1.45}}},
      {{866, G().E(-.75, -.42).D(.52, .35).r(-24)}, {975, G().E(-.80, -.58).D(.56, -.15).inc(-8).ramp(5)}},
      {{866, "furia"}, {980, "grita"}}, 866, 1094, Op().U(.62).sem(31).olhar({{866, V3(.0, 5.5, 2.2)}}));
  static const Ator d1("sold_d", V3(-.15, 4.4, 0),
      {{866, G().E(-.62, -.30).D(.62, -.30).inc(-5)}, {1005, G().E(-.68, -.55).D(.68, -.55).pula(.10).ramp(4)}, {1016, G().pula(0).ag(.12)}},
      {{866, "susto"}, {1005, "medo"}}, 866, 1094, Op().U(.58).sem(34));
  pinta(Q, q, d1, t1, t2);
  titulo(Q, q, 888, 956, "COLACHEL", V3(.0, 1.2, 2.95), 140, "#FFD23E");
  poeira(Q, q, V3(-1.45, 2.2, .8), 1.5, 922, 10, Po().vida(36).cor({"#5E5258", "#B4A498", "#F4EAE0"}));
  poeira(Q, q, V3(1.65, 2.6, .8), 1.6, 1018, 12, Po().vida(38).cor({"#5E5258", "#B4A498", "#F4EAE0"}));
  poeira(Q, q, V3(.0, 5.2, 1.4), 1.9, 1038, 14, Po().vida(42).cor({"#7A4838", "#D08C58", "#FFE2B4"}));
}

// Scene G: Surrender — 24 Dutch officers captured
inline void cena_G(Quadro& Q, int q) {
  static const Ator d1("sold_d", V3(-.95, 1.35, 0),
      {{1074, G().E(-.58, -.68).D(.58, -.68).ag(.08)}, {1160, G().E(-.58, -.62).D(.58, -.62).ag(.12).inc(-4)}},
      {{1074, "medo"}, {1145, "triste"}}, 1074, 1230, Op().U(.60).sem(36));
  static const Ator d2("sold_d", V3(.0, 1.15, 0),
      {{1074, G().E(-.58, -.68).D(.58, -.68).ag(.06)}, {1165, G().E(-.56, -.60).D(.56, -.60).ag(.10).inc(4)}},
      {{1074, "susto"}, {1148, "triste"}}, 1074, 1230, Op().U(.62).sem(39));
  static const Ator d3("sold_d", V3(.98, 1.38, 0),
      {{1074, G().E(-.58, -.68).D(.58, -.68).ag(.08)}, {1170, G().E(-.58, -.62).D(.58, -.62).ag(.12).inc(-3)}},
      {{1074, "medo"}, {1152, "cansado"}}, 1074, 1230, Op().U(.60).sem(41));
  pinta(Q, q, d1, d3, d2);
  titulo(Q, q, 1096, 1146, "SURRENDER!", V3(.0, 1.15, 2.75), 128, "#FFFFFF");
  titulo(Q, q, 1152, 1216, "24 OFFICERS", V3(.0, 1.15, 2.75), 128, "#FFD23E");
}

// Scene H: Eustachius De Lannoy brought before court (nervous!)
inline void cena_H(Quadro& Q, int q) {
  static const Ator dl("delannoy_d", V3(.0, .92, 0),
      {{1210, G().E(-.42, .65).D(.42, .65).ag(.14)},
       {1285, G().E(-.48, .35).D(.48, .35).ag(.18).inc(-4).ramp(6)},
       {1340, G().E(-.52, .22).D(.52, .22).ag(.22).inc(4).ramp(6)}},
      {{1210, "medo"}, {1278, "triste"}, {1345, "medo"}},
      1210, 1398, Op().U(.64).sem(44).treme(.016).olhar({{1210, V3(0, -1, 1.6)}, {1325, nullptr}}));
  static const Ator t1("sold_t", V3(-1.32, 1.25, 0), {{1210, G().E(-.40, .86).D(.40, .86).r(35)}}, {{1210, "foco"}}, 1210, 1398, Op().U(.60).sem(47));
  static const Ator t2("sold_t", V3(1.32, 1.25, 0), {{1210, G().E(-.40, .86).D(.40, .86).r(-35)}}, {{1210, "foco"}}, 1210, 1398, Op().U(.60).sem(49));
  pinta(Q, q, t1, t2, dl);
  gota_suor(Q, q, {.45, .92, 1.88}, 1260, 48);
  gota_suor(Q, q, {-.42, .92, 1.82}, 1335, 48);
  titulo(Q, q, 1268, 1320, "DE LANNOY", V3(.0, .92, 2.72), 124, "#FFFFFF");
}

// Scene I: THE BIG OFFER — "Work for me." -> "YES!"
inline void cena_I(Quadro& Q, int q) {
  static const Ator king("king", {{1378, {-1.10, .98}}, {1445, {-.72, .98}}},
      {{1378, G().E(-.42, .85).D(.48, .55).r(48)},
       {1455, G().E(-.46, .52).D(.72, -.05).inc(6).ramp(6)},
       {1520, G().E(-.52, .30).D(.82, -.32).inc(8).cab(-4).ramp(5)}},
      {{1378, "calmo"}, {1455, "esperto"}, {1520, "fala"}, {1546, "sorri"}},
      1378, 1608, Op().U(.63).sem(52).fala(1391, 1544)
          .frente([](Canvas& c, const EmCena& s) { papel_oferta(c, s.D + V2{.08, .02}, -8); })
          .olhar({{1378, V3(.74, .98, 1.3)}}));
  static const Ator dl("delannoy_d", V3(.74, .98, 0),
      {{1378, G().E(-.40, .55).D(.40, .55).ag(.12).r(-45)},
       {1524, G().E(-.58, -.15).D(.58, -.15).ag(0).inc(-5).ramp(4)},
       {1562, G().E(-.72, -.55).D(.72, -.55).pula(.14).ramp(4)},
       {1572, G().pula(0).ag(0)}},
      {{1378, "medo"}, {1524, "susto"}, {1548, "uau"}, {1564, "feliz"}},
      1378, 1608, Op().U(.63).sem(55).olhar({{1378, V3(-.72, .98, 1.3)}}));
  pinta(Q, q, king, dl);
  titulo(Q, q, 1522, 1554, "WORK FOR ME.", V3(-.05, .98, 2.75), 118, "#FFD23E");
  titulo(Q, q, 1562, 1600, "YES!", V3(.74, .98, 2.68), 162, "#4CE88A");
  exclama(Q, q, {1.12, .98, 2.15}, 1526, "!", "#FFD23E", 1.25, 28);
}

// Scene J: De Lannoy SWITCHED to crimson-gold Travancore uniform — drilling army & cannons!
inline void cena_J(Quadro& Q, int q) {
  static const Ator dl("delannoy_k", {{1588, {-.85, .82}}, {1685, {-.35, .82}}},
      {{1588, G().E(-.42, .82).D(.56, -.22).r(28)},
       {1680, G().E(-.58, .18).D(.82, -.62).inc(6).ramp(5)},
       {1768, G().E(-.65, -.15).D(.85, -.55).inc(-5).ramp(5)}},
      {{1588, "orgulho"}, {1670, "foco"}, {1765, "feliz"}},
      1588, 1826, Op().U(.64).sem(58).olhar({{1588, V3(1.5, 1.9, 1.1)}, {1715, nullptr}}));
  static const Ator t1("sold_t", V3(-1.55, 1.65, 0),
      {{1588, G().E(-.40, .85).D(.40, .85)}, {1685, G().E(-.55, -.45).D(.55, -.45).pula(.06).ramp(5)}, {1696, G().pula(0)}},
      {{1588, "foco"}, {1688, "orgulho"}}, 1588, 1826, Op().U(.58).sem(61));
  static const Ator t2("sold_t", V3(.62, 1.72, 0),
      {{1588, G().E(-.40, .85).D(.40, .85)}, {1690, G().E(-.55, -.45).D(.55, -.45).pula(.06).ramp(5)}, {1701, G().pula(0)}},
      {{1588, "foco"}, {1692, "orgulho"}}, 1588, 1826, Op().U(.58).sem(64));
  pinta(Q, q, t1, t2, dl);
  poeira(Q, q, V3(1.65, 1.95, .75), 1.5, 1774, 12, Po().vida(36).cor({"#5E5258", "#B4A498", "#F4EAE0"}));
  titulo(Q, q, 1618, 1676, "UPGRADE!", V3(-.35, .82, 2.75), 138, "#FFD23E");
}

// Scene K: Named Valiya Kappithan — Senior Captain!
inline void cena_K(Quadro& Q, int q) {
  static const Ator king("king", V3(-.75, .95, 0),
      {{1806, G().E(-.42, .85).D(.55, .28).r(42)},
       {1868, G().E(-.62, -.45).D(.78, -.55).inc(6).ramp(5)}},
      {{1806, "sorri"}, {1868, "orgulho"}, {1920, "feliz"}},
      1806, 1978, Op().U(.63).sem(66).fala(1818, 1961).olhar({{1806, V3(.75, .95, 1.35)}}));
  static const Ator dl("delannoy_k", V3(.75, .95, 0),
      {{1806, G().E(-.42, .85).D(.42, .85).r(-40)},
       {1872, G().E(-.62, -.48).D(.62, -.48).pula(.12).ramp(5)},
       {1884, G().pula(0).ag(0)}},
      {{1806, "orgulho"}, {1872, "feliz"}},
      1806, 1978, Op().U(.63).sem(69).olhar({{1806, V3(-.75, .95, 1.35)}}));
  pinta(Q, q, king, dl);
  titulo(Q, q, 1866, 1944, "SENIOR CAPTAIN", V3(.0, .95, 2.78), 116, "#FFD23E");
  confete(Q, q, 1874, V3(.0, .95, 2.05), 65, {3.0, 1.4}, 2.0, 11, 65);
}

// Scene L: 36 loyal years until 1777
inline void cena_L(Quadro& Q, int q) {
  static const Ator dl("delannoy_k", V3(.0, .82, 0),
      {{1958, G().E(-.42, .84).D(.42, .84).r(18)},
       {2030, G().E(-.48, .55).D(.68, -.28).inc(3).ramp(7)},
       {2090, G().E(-.45, .62).D(.52, .35).r(-12).ramp(7)}},
      {{1958, "calmo"}, {2025, "orgulho"}, {2095, "sorri"}},
      1958, 2132, Op().U(.64).sem(72).olhar({{1958, V3(2.8, 6.0, 1.8)}, {2080, nullptr}}));
  pinta(Q, q, dl);
  titulo(Q, q, 2002, 2088, "36 YEARS", V3(.0, .82, 2.72), 146, "#FFD23E");
}

// Scene M: Readable night — tomb inside Udayagiri Fort today (solemn warm lantern glow)
inline void cena_M(Quadro& Q, int q) {
  Q.pinta([&](Canvas& c) { (void)c; }); // pure architectural night hero shot
  titulo(Q, q, 2134, 2208, "UDAYAGIRI FORT", V3(.0, 1.35, 2.85), 116, "#FFE0A0");
}

// Scene N: Triumphant Kerala finale — King & Senior Captain side-by-side!
inline void cena_N(Quadro& Q, int q) {
  static const Ator king("king", V3(-.75, .82, 0),
      {{2202, G().E(-.42, .85).D(.42, .85).r(18)},
       {2290, G().E(-.62, -.45).D(.68, -.55).inc(-4).ramp(6)},
       {2348, G().E(-.68, -.60).D(.74, -.60).pula(.12).ramp(5)},
       {2360, G().pula(0).ag(0)}},
      {{2202, "esperto"}, {2290, "orgulho"}, {2348, "feliz"}},
      2202, 2406, Op().U(.64).sem(76).olhar({{2202, V3(.75, .82, 1.3)}, {2285, nullptr}}));
  static const Ator dl("delannoy_k", V3(.75, .82, 0),
      {{2202, G().E(-.42, .85).D(.42, .85).r(-18)},
       {2294, G().E(-.68, -.55).D(.62, -.45).inc(4).ramp(6)},
       {2350, G().E(-.74, -.60).D(.68, -.60).pula(.12).ramp(5)},
       {2362, G().pula(0).ag(0)}},
      {{2202, "sorri"}, {2294, "orgulho"}, {2350, "feliz"}},
      2202, 2406, Op().U(.64).sem(79).olhar({{2202, V3(-.75, .82, 1.3)}, {2288, nullptr}}));
  pinta(Q, q, king, dl);
  titulo(Q, q, 2328, 2398, "GREATEST ARMY!", V3(.0, .82, 2.86), 124, "#FFD23E");
  confete(Q, q, 2345, V3(.0, .82, 2.05), 75, {3.4, 1.5}, 2.2, 19, 65);
}
