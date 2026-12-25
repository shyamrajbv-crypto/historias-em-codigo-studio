// personagens.hpp : Opening hook scene O + grounded Scene A + active blocking & kinetic text (O, A-N)
// All frame cues synced exactly to the new pronunciation-fixed edge-tts audio (NQ = 2909).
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
       {42, G().E(-.56, .22).D(.76, -.48).inc(-3).ramp(5)},
       {84, G().E(-.62, -.08).D(.62, -.08).ag(.05).ramp(5)},
       {110, G().E(-.50, .35).D(.58, .12).ag(0).ramp(6)}},
      {{0, "duvida"}, {40, "esperto"}, {82, "uau"}, {108, "sorri"}},
      0, 130, Op().U(.64).sem(77).sombra(1.0).fala(3, 81).olhar({{0, nullptr}, {32, V3(0, 18, 7.5)}, {74, nullptr}}));
  pinta(Q, q, host);
  exclama(Q, q, {-.62, .68, 2.15}, 12, "?", "#FFD23E", 1.18, 52);
  titulo_kin(Q, q, 6, 118, "DID YOU KNOW?", V2{540, 265}, 126, "#FFD23E", 0, 56, -2.0);
}

// Scene A: 2011 — Retired officer T. P. Sundararajan (SOLIDLY PLANTED flat-footed — ZERO floating!)
inline void cena_A(Quadro& Q, int q) {
  static const Ator sundar("sundar", V3(.0, .72, 0),
      {{110, G().E(-.42, .85).D(.42, .85).r(8)},
       {158, G().E(-.48, .48).D(.72, -.38).inc(4).ramp(6)},
       {235, G().E(-.56, .22).D(.62, .08).inc(-3).ramp(6)}},
      {{110, "calmo"}, {158, "foco"}, {235, "duvida"}},
      110, 296, Op().U(.64).sem(1).sombra(1.0).fala(120, 282).olhar({{110, nullptr}, {162, V3(0, 18, 8.0)}, {238, nullptr}}));
  pinta(Q, q, sundar);
  titulo_kin(Q, q, 132, 258, "2011", V2{320, 320}, 168, "#FFD23E", -140, 28, -3.5);
}

// Scene B: Dusk crane reveal over Padmatheertham Pond & East Gopuram
inline void cena_B(Quadro& Q, int q) {
  Q.pinta([&](Canvas& c) { (void)c; });
  titulo_kin(Q, q, 310, 418, "KERALA", V2{540, 360}, 158, "#FFD23E", 0, 88, 2.0);
}

// Scene C: Historic Travancore spice port with billowing merchant dhows
inline void cena_C(Quadro& Q, int q) {
  static const Ator rei("rei", V3(.0, 1.05, 0),
      {{418, G().E(-.44, .75).D(.44, .75).r(-10)},
       {468, G().E(-.68, -.22).D(.68, -.22).inc(-4).ramp(6)},
       {528, G().E(-.52, .45).D(.78, -.44).inc(5).ramp(6)}},
      {{418, "orgulho"}, {468, "feliz"}, {528, "sorri"}},
      418, 582, Op().U(.64).sem(4).sombra(1.0).olhar({{418, V3(-2.4, 4.0, 1.2)}, {512, nullptr}}));
  pinta(Q, q, rei);
  moedas(Q, q, 478, V3(-.85, 2.0, .9), V3(.85, 2.0, .9), 12, 3, 24, .58, .064, 3);
  titulo_kin(Q, q, 464, 556, "SPICE TRADE", V2{540, 300}, 126, "#FFD23E", 160, 22, -2.5);
}

// Scene D: Kuthira Malika royal treasury pavilion — opening chest
inline void cena_D(Quadro& Q, int q) {
  static const Ator rei("rei", V3(-.82, 1.02, 0),
      {{562, G().E(-.42, .85).D(.52, .48).r(38)},
       {610, G().E(-.48, .42).D(.74, -.08).inc(6).ramp(6)},
       {670, G().E(-.54, .32).D(.68, -.35).inc(-3).ramp(6)}},
      {{562, "calmo"}, {612, "orgulho"}, {670, "sorri"}},
      562, 729, Op().U(.63).sem(8).sombra(1.0).olhar({{562, V3(.15, 1.45, .65)}, {665, nullptr}}));
  pinta(Q, q, rei);
  moedas(Q, q, 618, V3(-.45, 1.05, 1.15), V3(.15, 1.42, .68), 12, 3, 22, .48, .064, 6);
  titulo_kin(Q, q, 634, 716, "SACRED TRUST", V2{540, 310}, 120, "#FFD23E", 0, 62, 1.8);
}

// Scene E: 2009 Kerala High Court — Sundararajan presents petition to Judge
inline void cena_E(Quadro& Q, int q) {
  static const Ator sundar("sundar", V3(-.76, 1.02, 0),
      {{709, G().E(-.48, .22).D(.48, .65).r(40)},
       {770, G().E(-.62, -.08).D(.58, .35).inc(5).ramp(6)},
       {855, G().E(-.56, .18).D(.72, -.24).inc(4).ramp(6)}},
      {{709, "foco"}, {772, "fala"}, {855, "orgulho"}},
      709, 928, Op().U(.63).sem(11).sombra(1.0).fala(725, 914)
          .frente([](Canvas& c, const EmCena& s) { papel_doc(c, s.E + V2{.02, .0}, -6, "#1E9880"); })
          .olhar({{709, V3(.82, 1.05, 1.42)}}));
  static const Ator juiz("juiz_in", V3(.82, 1.05, 0),
      {{709, G().E(-.42, .85).D(.42, .85).r(-40)},
       {820, G().E(-.48, .42).D(.68, -.18).inc(-4).ramp(6)}},
      {{709, "calmo"}, {822, "foco"}, {875, "esperto"}},
      709, 928, Op().U(.64).sem(14).sombra(1.0).olhar({{709, V3(-.76, 1.02, 1.35)}}));
  pinta(Q, q, sundar, juiz);
  titulo_kin(Q, q, 736, 828, "2009", V2{320, 310}, 158, "#FFD23E", -120, 26, -3.0);
}

// Scene F: Subterranean granite stairs — committee approaches Vaults A–F
inline void cena_F(Quadro& Q, int q) {
  static const Ator insp("insp", V3(-.45, 1.18, 0),
      {{908, G().E(-.42, .82).D(.58, .12).r(28)},
       {998, G().E(-.52, .35).D(.76, -.40).inc(6).ramp(6)}},
      {{908, "foco"}, {1000, "esperto"}},
      908, 1097, Op().U(.63).sem(17).sombra(1.0).olhar({{908, V3(.0, 3.6, 1.55)}}));
  static const Ator guarda("guarda", V3(.95, 1.25, 0),
      {{908, G().E(-.42, .84).D(.42, .84).r(-32)},
       {1015, G().E(-.58, -.15).D(.58, -.15).ramp(6)}},
      {{908, "neutro"}, {1017, "foco"}},
      908, 1097, Op().U(.60).sem(21).sombra(1.0).olhar({{908, V3(.0, 3.6, 1.55)}}));
  pinta(Q, q, guarda, insp);
  const char* lbls[] = {"A", "B", "C", "D", "E", "F"};
  for (int i = 0; i < 6; i++) {
    int qi = 985 + i * 10;
    string col = (i == 1) ? "#FF524A" : "#FFD23E";
    titulo_kin(Q, q, qi, 1082, lbls[i], V2{165 + i * 150.0, 340}, 118, col, 0, 56, 0);
  }
}

// Scene G: Whip zoom into Vault A — they freeze!
inline void cena_G(Quadro& Q, int q) {
  static const Ator insp("insp", V3(-.78, .95, 0),
      {{1077, G().E(-.46, .62).D(.58, .15).r(26)},
       {1146, G().E(-.72, -.38).D(.72, -.38).ag(.14).ramp(3)},
       {1160, G().ag(0)}},
      {{1077, "foco"}, {1144, "susto"}, {1162, "uau"}},
      1077, 1182, Op().U(.63).sem(25).sombra(1.0).olhar({{1077, V3(.0, 2.2, .95)}}));
  static const Ator guarda("guarda", V3(.82, 1.02, 0),
      {{1077, G().E(-.44, .75).D(.44, .75).r(-28)},
       {1148, G().E(-.72, -.40).D(.72, -.40).ag(.14).ramp(3)},
       {1162, G().ag(0)}},
      {{1077, "neutro"}, {1146, "susto"}, {1164, "uau"}},
      1077, 1182, Op().U(.61).sem(28).sombra(1.0).olhar({{1077, V3(.0, 2.2, .95)}}));
  pinta(Q, q, insp, guarda);
  exclama(Q, q, {-.78, .95, 2.25}, 1146, "!", "#FFD23E", 1.25, 34);
  exclama(Q, q, {.82, 1.02, 2.25}, 1148, "!", "#FFD23E", 1.25, 34);
  Q.estrela(360, 1080, 92, "#FFF8D0", .58 + .32 * std::sin(q * .40), q * 1.4, 4, .012);
  Q.estrela(740, 1020, 102, "#FFF8D0", .54 + .32 * std::cos(q * .35), -q * 1.2, 4, .012);
  Q.estrela(540, 1180, 78, "#FFEFA8", .52 + .26 * std::sin(q * .50), q * 1.6, 4, .012);
  titulo_kin(Q, q, 1118, 1178, "VAULT A", V2{540, 285}, 148, "#FFD23E", 0, 74, -1.8);
}

// Scene H: Low-angle heroic orbit inside packed Vault A!
inline void cena_H(Quadro& Q, int q) {
  static const Ator insp("insp", V3(-1.05, .92, 0),
      {{1162, G().E(-.65, -.35).D(.65, -.35).r(32)},
       {1252, G().E(-.52, .25).D(.78, -.48).inc(5).ramp(6)},
       {1322, G().E(-.68, -.48).D(.68, -.48).ag(.09).ramp(5)},
       {1334, G().ag(0)}},
      {{1162, "uau"}, {1248, "feliz"}, {1322, "orgulho"}},
      1162, 1399, Op().U(.62).sem(31).sombra(1.0).olhar({{1162, V3(0, 2.5, 1.4)}}));
  static const Ator auditor("auditor", V3(1.12, .98, 0),
      {{1162, G().E(-.62, -.28).D(.62, -.28).r(-32)},
       {1278, G().E(-.48, .25).D(.72, -.35).ramp(6)}},
      {{1162, "uau"}, {1272, "feliz"}},
      1162, 1399, Op().U(.60).sem(34).sombra(1.0).olhar({{1162, V3(0, 2.5, 1.4)}}));
  pinta(Q, q, auditor, insp);
  moedas(Q, q, 1205, V3(-1.45, 1.8, .65), V3(-.3, 1.6, 1.45), 14, 4, 26, .68, .068, 1);
  moedas(Q, q, 1285, V3(1.45, 1.8, .65), V3(.3, 1.6, 1.45), 14, 4, 26, .68, .068, 2);
  Q.estrela(540, 560, 165, "#FFF9D8", .75 + .25 * std::sin(q * .35), q * 1.5, 4, .012);
  Q.estrela(240, 780, 108, "#FFF4C0", .60 + .25 * std::cos(q * .4), -q * 1.2, 4, .012);
  Q.estrela(840, 760, 108, "#FFF4C0", .60 + .25 * std::sin(q * .45), q * 1.1, 4, .012);
  Q.estrela(430, 1060, 92, "#FFF8D0", .55 + .30 * std::sin(q * .55), q * 1.3, 4, .012);
  Q.estrela(690, 1120, 86, "#FFF8D0", .50 + .30 * std::cos(q * .50), -q * 1.4, 4, .012);
  titulo_kin(Q, q, 1198, 1308, "GOLD!", V2{540, 275}, 158, "#FFD23E", 0, 82, 2.5);
}

// Scene I: Epic pullback exterior — $22 BILLION!
inline void cena_I(Quadro& Q, int q) {
  static const Ator insp("insp", V3(-.75, .82, 0),
      {{1379, G().E(-.62, -.35).D(.62, -.35).r(14)},
       {1468, G().E(-.72, -.62).D(.72, -.62).ag(.10).ramp(4)},
       {1482, G().ag(0)},
       {1588, G().E(-.56, .25).D(.76, -.52).inc(4).ramp(6)}},
      {{1379, "uau"}, {1468, "feliz"}, {1588, "orgulho"}},
      1379, 1679, Op().U(.63).sem(38).sombra(1.0));
  static const Ator sundar("sundar", V3(.75, .82, 0),
      {{1379, G().E(-.42, .85).D(.42, .85).r(-14)},
       {1472, G().E(-.68, -.55).D(.68, -.55).ag(.10).ramp(5)},
       {1484, G().ag(0)}},
      {{1379, "sorri"}, {1472, "uau"}, {1588, "feliz"}},
      1379, 1679, Op().U(.63).sem(41).sombra(1.0));
  pinta(Q, q, insp, sundar);
  titulo_kin(Q, q, 1442, 1568, "$22 BILLION", V2{540, 290}, 136, "#FFD23E", 0, 72, -2.2);
  titulo_kin(Q, q, 1588, 1668, "RICHEST TEMPLE", V2{540, 315}, 116, "#FFFFFF", -110, 20, 1.5);
  confete(Q, q, 1468, V3(.0, .82, 1.85), 82, {3.6, 1.5}, 2.0, 13, 72);
}

// Scene J: Creeping low-angle tilt-up at Vault B's twin-cobra seal!
inline void cena_J(Quadro& Q, int q) {
  static const Ator insp("insp", V3(-.68, 1.32, 0),
      {{1659, G().E(-.42, .82).D(.52, .35).r(24)},
       {1735, G().E(-.56, .25).D(.66, -.15).ag(.09).ramp(6)},
       {1825, G().E(-.60, -.12).D(.60, -.12).ag(.12).inc(-4).ramp(6)}},
      {{1659, "foco"}, {1735, "susto"}, {1825, "medo"}},
      1659, 1936, Op().U(.62).sem(45).sombra(1.0).treme(.014).olhar({{1659, V3(.0, 3.25, 2.3)}}));
  pinta(Q, q, insp);
  titulo_kin(Q, q, 1712, 1838, "VAULT B", V2{540, 285}, 162, "#FF5A4E", 0, 68, -2.5);
  exclama(Q, q, {-.98, 1.32, 2.15}, 1742, "!", "#E8322E", 1.25, 34);
}

// Scene K: Royal open-air palace veranda — strong opposition
inline void cena_K(Quadro& Q, int q) {
  static const Ator rei("rei", V3(-.95, .95, 0),
      {{1916, G().E(-.42, .80).D(.42, .80).r(28)},
       {1978, G().E(-.68, -.35).D(.68, -.35).inc(5).ramp(5)},
       {2048, G().E(-.56, .18).D(.78, -.42).inc(-4).ramp(6)}},
      {{1916, "foco"}, {1978, "bravo"}, {2048, "ordem"}},
      1916, 2121, Op().U(.63).sem(49).sombra(1.0).olhar({{1916, V3(.95, .98, 1.35)}}));
  static const Ator priest("priest", V3(-.05, 1.18, 0),
      {{1916, G().E(-.42, .82).D(.42, .82).r(18)},
       {1982, G().E(-.62, -.28).D(.62, -.28).ramp(5)}},
      {{1916, "foco"}, {1984, "ordem"}},
      1916, 2121, Op().U(.62).sem(51).sombra(1.0).olhar({{1916, V3(.95, .98, 1.35)}}));
  static const Ator insp("insp", V3(.98, .98, 0),
      {{1916, G().E(-.42, .84).D(.42, .84).r(-32)},
       {1988, G().E(-.56, .15).D(.56, .15).ag(.06).ramp(5)}},
      {{1916, "duvida"}, {1988, "susto"}, {2055, "calmo"}},
      1916, 2121, Op().U(.62).sem(52).sombra(1.0).olhar({{1916, V3(-.45, .95, 1.35)}}));
  pinta(Q, q, priest, rei, insp);
  titulo_kin(Q, q, 1988, 2088, "DO NOT OPEN", V2{540, 222}, 122, "#FF524A", 0, 58, 2.0);
}

// Scene L: CAG Archives & Ledger Library — 1990 & 2002 access
inline void cena_L(Quadro& Q, int q) {
  static const Ator auditor("auditor", V3(-.25, .92, 0),
      {{2101, G().E(-.52, .22).D(.52, .22).r(-6)},
       {2265, G().E(-.62, -.10).D(.68, -.35).inc(4).ramp(6)},
       {2365, G().E(-.58, .12).D(.76, -.52).inc(-4).ramp(6)}},
      {{2101, "foco"}, {2265, "esperto"}, {2365, "feliz"}},
      2101, 2448, Op().U(.64).sem(55).sombra(1.0).fala(2117, 2434)
          .frente([](Canvas& c, const EmCena& s) { papel_doc(c, s.E + V2{-.02, .0}, -8, "#3A94D0"); })
          .olhar({{2101, V3(-.8, .3, 1.0)}, {2250, nullptr}}));
  pinta(Q, q, auditor);
  titulo_kin(Q, q, 2295, 2375, "1990  •  2002", V2{540, 285}, 124, "#FFD23E", -140, 18, -2.0);
  titulo_kin(Q, q, 2380, 2438, "NO DISASTER!", V2{540, 315}, 120, "#4CE88A", 140, 22, 2.0);
}

// Scene M: Supreme Court of India Marble Rotunda — 2020 ruling!
inline void cena_M(Quadro& Q, int q) {
  static const Ator juiz("juiz_in", V3(.0, .92, 0),
      {{2428, G().E(-.42, .85).D(.42, .85)},
       {2480, G().E(-.48, .35).D(.72, -.55).inc(4).ramp(5)},
       {2510, G().E(-.48, .35).D(.62, .18).inc(0).ramp(4)}},
      {{2428, "foco"}, {2480, "ordem"}, {2530, "calmo"}},
      2428, 2643, Op().U(.64).sem(59).sombra(1.0)
          .frente([](Canvas& c, const EmCena& s) { martelinho(c, s.D.x, s.D.y, .52, -32); }));
  static const Ator rei("rei", V3(-1.22, 1.18, 0),
      {{2428, G().E(-.42, .85).D(.42, .85).r(28)}, {2540, G().E(-.56, .25).D(.56, .25).ramp(6)}},
      {{2428, "calmo"}, {2540, "orgulho"}}, 2428, 2643, Op().U(.60).sem(62).sombra(1.0));
  static const Ator sundar("sundar", V3(1.22, 1.18, 0),
      {{2428, G().E(-.42, .85).D(.42, .85).r(-28)}, {2545, G().E(-.48, .55).D(.52, .35).ramp(6)}},
      {{2428, "calmo"}, {2545, "sorri"}}, 2428, 2643, Op().U(.60).sem(65).sombra(1.0));
  pinta(Q, q, rei, sundar, juiz);
  titulo_kin(Q, q, 2466, 2548, "2020 RULING", V2{540, 290}, 134, "#FFD23E", 0, 68, -1.5);
}

// Scene N: Deepest Vault B haunting pullback
inline void cena_N(Quadro& Q, int q) {
  static const Ator sundar("sundar", V3(-.82, 1.25, 0),
      {{2623, G().E(-.42, .85).D(.42, .85).r(24)}, {2740, G().E(-.48, .55).D(.52, .35).ramp(7)}},
      {{2623, "calmo"}, {2740, "sorri"}}, 2623, 2908, Op().U(.62).sem(68).sombra(1.0).olhar({{2623, V3(0, 3.25, 2.0)}}));
  static const Ator insp("insp", V3(.82, 1.25, 0),
      {{2623, G().E(-.42, .85).D(.42, .85).r(-24)}, {2745, G().E(-.48, .48).D(.56, .28).ramp(7)}},
      {{2623, "foco"}, {2750, "esperto"}}, 2623, 2908, Op().U(.62).sem(71).sombra(1.0).olhar({{2623, V3(0, 3.25, 2.0)}}));
  pinta(Q, q, sundar, insp);
  titulo_kin(Q, q, 2770, 2900, "STILL CLOSED.", V2{540, 290}, 128, "#FFD23E", 0, 56, 0);
}
