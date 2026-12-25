// personagens.hpp : active blocking, glance-before-head, sharp expression flips, hand props & 2D effects
#pragma once
#include "historia.hpp"

// Small hand prop: forged official document / newspaper
inline void papel_mao(Canvas& c, V2 p, double ang = -8, const string& cor = "#F7F1E1", const string& selo = "#C82A2A") {
  c.save();
  c.translate(p.x, p.y);
  c.rotate(ang);
  Path q = ret(-.26, -.34, .26, .34, .03);
  cheio(c, q, F(cor), .032);
  for (double y : {-.20, -.08, .04, .16}) c.drawLine(-.18, y, .16, y, S(.018, "#6A5A5E"));
  c.drawPath(el(.12, .20, .065, .065), F(selo));
  c.drawPath(el(.12, .20, .065, .065), S(.020, "#3A1418"));
  c.restore();
}

// Nervous cartoon sweat drop next to a head in world space
inline void gota_suor(Quadro& Q, double q, V3 P, double q0, double dur = 40) {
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

// Scene A: Hook — 1925 Paris street, Lustig points up at the Eiffel Tower ("FOR SALE!")
inline void cena_A(Quadro& Q, int q) {
  static const Ator lustig("lustig", {{0, {-.2, .5}}, {42, {.05, .6}}},
      {{0, G().E(-.42, .85).D(.44, .85).r(8)},
       {28, G().E(-.50, .40).D(.65, -.15).r(18).inc(-4).ramp(6)},
       {46, G().E(-.48, .55).D(.76, -.72).inc(4).cab(-6).ramp(5)},
       {76, G().E(-.56, .20).D(.82, -.58).r(-12).cab(4).ramp(6)}},
      {{0, "esperto"}, {42, "fala"}, {52, "orgulho"}, {74, "feliz"}},
      0, 110,
      Op().U(.64).sem(1).fala(3, 108).olhar({{0, nullptr}, {36, V3(.5, 18, 8.0)}, {68, nullptr}}));
  pinta(Q, q, lustig);
  titulo(Q, q, 48, 104, "FOR SALE!", V3(.05, .6, 2.66), 145, "#FFD23E");
  exclama(Q, q, {.68, .6, 2.08}, 81, "$", "#FFD23E", 1.30, 28);
}

// Scene B: Lustig reads newspaper ("barely afford to paint it")
inline void cena_B(Quadro& Q, int q) {
  static const Ator lustig("lustig", V3(.0, .5, 0),
      {{90, G().E(-.55, .18).D(.50, .18).r(-8).cab(5)},
       {120, G().E(-.58, .12).D(.55, .05).inc(-3).ramp(6)},
       {148, G().E(-.58, .16).D(.72, -.35).inc(5).cab(-5).ramp(5)},
       {170, G().E(-.48, .28).D(.60, -.10).r(14).ramp(6)}},
      {{90, "foco"}, {122, "duvida"}, {148, "esperto"}, {170, "sorri"}},
      90, 197,
      Op().U(.66).sem(3).fala(110, 189)
          .frente([](Canvas& c, const EmCena& s) { papel_mao(c, s.E + V2{-.05, .02}, -10, "#EFE6D2", "#6A5A5E"); })
          .olhar({{90, V3(-.3, .1, 1.0)}, {140, nullptr}}));
  pinta(Q, q, lustig);
  exclama(Q, q, {.68, .5, 2.15}, 152, "$", "#FFD23E", 1.40, 34);
}

// Scene C: Hôtel de Crillon secret meeting — forged papers & "France wants to tear it down"
inline void cena_C(Quadro& Q, int q) {
  static const Ator lustig("lustig", {{177, {-1.15, 1.05}}, {220, {-.85, 1.0}}},
      {{177, G().E(-.48, .22).D(.52, .35).r(48)},
       {192, G().E(-.62, -.05).D(.68, -.15).inc(5).ramp(6)},
       {260, G().E(-.48, .35).D(.78, -.28).inc(6).ramp(6)},
       {316, G().E(-.62, -.10).D(.72, -.55).inc(-4).cab(4).ramp(5)}},
      {{177, "esperto"}, {194, "fala"}, {260, "orgulho"}, {316, "fala"}, {338, "esperto"}},
      177, 367,
      Op().U(.62).sem(2).fala(189, 360)
          .frente([](Canvas& c, const EmCena& s) { papel_mao(c, s.E + V2{.02, .0}, -6, "#FAF2DC", "#C82A2A"); })
          .olhar({{177, V3(.9, 1.0, 1.3)}}));

  static const Ator d1("d1", V3(.16, 1.65, 0),
      {{177, G().E(-.40, .86).D(.40, .86).r(-35)},
       {250, G().E(-.52, .45).D(.52, .45).inc(-4).ramp(6)},
       {330, G().E(-.62, -.28).D(.62, -.28).pula(.08).ramp(4)},
       {338, G().pula(0).ag(.06)}},
      {{177, "neutro"}, {248, "duvida"}, {330, "susto"}, {348, "uau"}},
      177, 367,
      Op().U(.59).sem(5).olhar({{177, V3(-.85, 1.0, 1.35)}}));

  static const Ator d2("d2", V3(1.66, 1.38, 0),
      {{177, G().E(-.40, .86).D(.40, .86).r(-48)},
       {258, G().E(-.48, .50).D(.48, .50).inc(3).ramp(6)},
       {332, G().E(-.65, -.32).D(.65, -.32).pula(.10).ramp(4)},
       {340, G().pula(0).ag(.07)}},
      {{177, "calmo"}, {254, "foco"}, {332, "uau"}},
      177, 367,
      Op().U(.59).sem(8).olhar({{177, V3(-.85, 1.0, 1.35)}}));

  static const Ator poisson("poisson", V3(.94, .80, 0),
      {{177, G().E(-.40, .86).D(.40, .86).r(-42)},
       {264, G().E(-.46, .42).D(.46, .42).inc(-3).ramp(6)},
       {331, G().E(-.66, -.30).D(.66, -.30).pula(.11).ramp(4)},
       {339, G().pula(0).ag(.08)}},
      {{177, "neutro"}, {256, "duvida"}, {331, "susto"}, {350, "confuso"}},
      177, 367,
      Op().U(.62).sem(11).olhar({{177, V3(-.85, 1.0, 1.35)}}));

  pinta(Q, q, d1, d2, poisson, lustig);
  titulo(Q, q, 314, 358, "SECRET!", V3(-.52, 1.0, 2.75), 122, "#FFFFFF");
  exclama(Q, q, {1.12, .80, 2.18}, 331, "!", "#E8322E", 1.20, 28);
}

// Scene D: Close-up — André Poisson doubts the story
inline void cena_D(Quadro& Q, int q) {
  static const Ator poisson("poisson", V3(.28, .82, 0),
      {{347, G().E(-.32, .38).D(.32, .38).r(-16).cab(-4)},
       {392, G().E(-.30, .34).D(.30, .34).inc(5).cab(6).ramp(6)},
       {422, G().E(-.56, .20).D(.32, .34).inc(-5).cab(-8).ramp(5)},
       {446, G().E(-.34, .36).D(.58, .12).inc(4).ramp(6)}},
      {{347, "duvida"}, {394, "bico"}, {424, "confuso"}, {448, "duvida"}},
      347, 469,
      Op().U(.65).sem(14).olhar({{347, V3(-.95, 1.5, 1.4)}, {418, nullptr}, {445, V3(-.95, 1.5, 1.4)}}));

  static const Ator lustig("lustig", V3(-.95, 1.45, 0),
      {{347, G().E(-.42, .86).D(.42, .86).r(36)},
       {415, G().E(-.46, .60).D(.60, .18).inc(4).ramp(7)}},
      {{347, "calmo"}, {418, "esperto"}},
      347, 469,
      Op().U(.60).sem(17).olhar({{347, V3(.28, .82, 1.35)}}));

  pinta(Q, q, lustig, poisson);
  exclama(Q, q, {.68, .82, 2.08}, 424, "?", "#FFD23E", 1.25, 34);
}

// Scene E: Bribe hint! Wooden chest opens with glowing golden coins
inline void cena_E(Quadro& Q, int q) {
  static const Ator lustig("lustig", V3(-.78, 1.05, 0),
      {{449, G().E(-.42, .85).D(.48, .55).r(42)},
       {472, G().E(-.48, .48).D(.70, .18).inc(8).cab(-5).ramp(6)},
       {494, G().E(-.54, .30).D(.76, -.30).inc(5).cab(4).ramp(5)}},
      {{449, "esperto"}, {472, "fala"}, {497, "orgulho"}},
      449, 533,
      Op().U(.62).sem(21).fala(465, 524).olhar({{449, V3(.75, 1.05, 1.3)}}));

  static const Ator poisson("poisson", V3(.75, 1.05, 0),
      {{449, G().E(-.38, .40).D(.38, .40).r(-42)},
       {478, G().E(-.52, .32).D(.52, .32).inc(-6).ramp(6)},
       {496, G().E(-.68, -.35).D(.68, -.35).pula(.12).ramp(4)},
       {504, G().pula(0).ag(.05)}},
      {{449, "duvida"}, {478, "foco"}, {496, "uau"}, {506, "feliz"}},
      449, 533,
      Op().U(.62).sem(25).olhar({{449, V3(-.05, 1.35, .55)}, {502, V3(-.78, 1.05, 1.35)}}));

  pinta(Q, q, lustig, poisson);
  moedas(Q, q, 476, V3(-.02, 1.28, .50), V3(-.52, 1.05, 1.05), 9, 3, 24, .45, .062, 3);
  titulo(Q, q, 495, 528, "BRIBE!", V3(.0, 1.05, 2.38), 140, "#FFD23E");
}

// Scene F: Golden sunset — Poisson pays, Lustig grabs cash sack and sprints off right!
inline void cena_F(Quadro& Q, int q) {
  static const Ator poisson("poisson", V3(-.75, .72, 0),
      {{513, G().E(-.42, .80).D(.55, .28).r(48)},
       {552, G().E(-.44, .65).D(.72, -.05).inc(6).ramp(5)},
       {586, G().E(-.46, .55).D(.68, -.35).r(28).ramp(6)}},
      {{513, "feliz"}, {556, "sorri"}, {590, "duvida"}},
      513, 615,
      Op().U(.62).sem(30).olhar({{513, V3(.4, .75, 1.3)}, {586, V3(3.2, .85, 1.3)}}));

  static const Ator lustig("lustig", {{513, {.45, .75}}, {572, {.52, .75}}, {615, {3.85, .90}}},
      {{513, G().E(-.56, .20).D(.44, .82).r(-42)},
       {556, G().E(-.62, .08).D(.56, .25).inc(-5).ramp(4)},
       {574, G().E(-.66, -.10).D(.72, .12).r(86).inc(10).ramp(4)}},
      {{513, "esperto"}, {558, "feliz"}, {576, "orgulho"}},
      513, 615,
      Op().U(.62).sem(33)
          .frente([](Canvas& c, const EmCena& s) { saco(c, s.D.x + .05, s.D.y + .06, .95, -14, "$"); })
          .olhar({{513, V3(-.75, .72, 1.3)}, {572, V3(4.5, .9, 1.3)}}));

  pinta(Q, q, poisson, lustig);
  moedas(Q, q, 548, V3(-.42, .72, 1.05), V3(.35, .75, 1.05), 10, 2, 18, .48, .062, 7);
  poeira(Q, q, V3(.65, .75, 0), 1.0, 575, 6, Po().cont(575, 610).vx(-1.4).vz(.45).cor({"#B47458", "#E0A47C", "#FFD6B0"}));
}

// Scene G: Readable night — police waiting, Poisson sweating & staying silent
inline void cena_G(Quadro& Q, int q) {
  static const Ator guarda("guarda", V3(-.78, .88, 0),
      {{595, G().E(-.42, .88).D(.42, .88).r(28)},
       {634, G().E(-.42, .88).D(.60, .28).inc(3).ramp(6)},
       {668, G().E(-.42, .88).D(.42, .88).r(52).ramp(7)}},
      {{595, "neutro"}, {634, "duvida"}, {668, "foco"}},
      595, 697,
      Op().U(.62).sem(37).olhar({{595, V3(.65, .82, 1.35)}}));

  static const Ator poisson("poisson", {{595, {.68, .80}}, {672, {.72, .80}}, {697, {1.55, .88}}},
      {{595, G().E(-.38, .45).D(.38, .45).r(-28)},
       {618, G().E(-.54, .10).D(.54, .10).ag(.06).inc(-4).ramp(5)},
       {658, G().E(-.46, .62).D(.46, .62).r(74).inc(6).ag(0).ramp(5)}},
      {{595, "triste"}, {618, "medo"}, {652, "bico"}, {672, "medo"}},
      595, 697,
      Op().U(.62).sem(41).treme(.018).olhar({{595, V3(-.78, .88, 1.35)}, {658, V3(2.8, .9, 1.35)}}));

  pinta(Q, q, guarda, poisson);
  gota_suor(Q, q, {.98, .80, 1.88}, 616, 46);
  gota_suor(Q, q, {.38, .80, 1.80}, 638, 42);
  exclama(Q, q, {-.78, .88, 2.08}, 636, "?", "#FFD23E", 1.1, 32);
}

// Scene H: Bright morning twist — Lustig returns for round two!
inline void cena_H(Quadro& Q, int q) {
  static const Ator lustig("lustig", {{677, {-1.25, .62}}, {718, {.0, .62}}},
      {{677, G().E(-.42, .84).D(.42, .84).r(72)},
       {716, G().E(-.52, .35).D(.74, -.65).r(8).inc(-4).ramp(5)},
       {744, G().E(-.56, .20).D(.82, -.72).inc(4).cab(-5).pula(.10).ramp(5)},
       {752, G().pula(0).ag(.04)}},
      {{677, "esperto"}, {718, "orgulho"}, {746, "feliz"}},
      677, 788,
      Op().U(.65).sem(44).olhar({{677, V3(.0, .62, 1.3)}, {716, nullptr}}));

  pinta(Q, q, lustig);
  titulo(Q, q, 742, 784, "FOR SALE!", V3(.0, .62, 2.74), 152, "#FFD23E");
  confete(Q, q, 747, V3(.0, .62, 1.90), 55, {2.8, 1.4}, 1.9, 7, 45);
}
