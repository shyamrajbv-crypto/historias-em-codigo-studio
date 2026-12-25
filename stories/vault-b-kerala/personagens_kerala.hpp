// personagens_kerala.hpp : Authentic Kerala / Indian cast designed in the exact historias-em-codigo vector style
// Fixes glasses & forehead marks to track turning head pose (p.vira, p.sobe, p.cara, p.costas) and clip cleanly to head silhouette.
#pragma once
#include "boneco.hpp"

namespace kerala {

// Round wire-rim glasses locked to the character's exact eye positions, foreshortening & head silhouette!
inline void oculos(Canvas& c, const Pose& p, double r = .102, const string& aro = "#4A424C") {
  if (p.costas || p.semrosto) return;
  const Rosto& f = p.cara;
  double m = p.vira, n = p.sobe;
  bool an = f.o == "anel" || f.o == "meio";
  // Exact eye-center math matching engine/cpp/boneco.hpp rosto()
  double sep = (f.sep ? f.sep : an ? .262 : .285) * (1 - .55 * std::fabs(m));
  double ey = .035 + n;
  double xl = m - sep * .5, xr = m + sep * .5;
  double rxl = r * limita(1 + 1.3 * m, .54, 1.04);
  double rxr = r * limita(1 - 1.3 * m, .54, 1.04);
  double ry = r * .92;

  Path circ = contorno(p);
  c.save();
  c.clipPath(circ);

  // Subtle temple arms going cleanly behind the outer rim toward the head contour (never sticking outside!)
  if (m < .14) c.drawLine(xl - rxl * .95, ey - ry * .12, -.465, ey - .040, S(.014, aro, .92));
  if (m > -.14) c.drawLine(xr + rxr * .95, ey - ry * .12, .465, ey - .040, S(.014, aro, .92));

  // Faint reflective lens tint + crisp specular highlight + wire rim
  for (int i = 0; i < 2; i++) {
    double cx = i ? xr : xl;
    double rx = i ? rxr : rxl;
    c.drawPath(el(cx, ey, rx, ry), F("#DCEEFF", .16));
    c.drawPath(el(cx - rx * .30, ey - ry * .32, rx * .24, ry * .16), F("#FFFFFF", .58));
    c.drawPath(el(cx, ey, rx, ry), S(.017, aro));
  }
  // Curved nose bridge joining the inner rims
  double b0 = xl + rxl * .92, b1 = xr - rxr * .92;
  if (b1 > b0 + .004) {
    c.drawPath(cur({{b0, ey - .008}, {(b0 + b1) * .5, ey - .022}, {b1, ey - .008}}), S(.016, aro));
  }
  c.restore();
}

// Traditional Kerala sandalwood/vermilion tilakam mark tracking face turn & tilt
inline void tilakam(Canvas& c, const Pose& p, double y = -.195) {
  if (p.costas || p.semrosto) return;
  double cx = p.vira * 1.05, cy = y + p.sobe * .85;
  double sx = limita(1 - 1.4 * std::fabs(p.vira), .62, 1.0);
  c.save();
  c.clipPath(contorno(p));
  c.drawPath(el(cx, cy, .026 * sx, .046), F("#E8B84E"));
  c.drawPath(el(cx, cy, .026 * sx, .046), S(.010, "#8A5E18"));
  c.drawPath(el(cx, cy + .004, .013 * sx, .026), F("#C82824"));
  c.restore();
}

// Traditional Kerala temple priest vibhuti (3 white ash stripes + tiny kumkum dot) tracking face turn & tilt
inline void vibhuti(Canvas& c, const Pose& p, double y = -.240) {
  if (p.costas || p.semrosto) return;
  double cx = p.vira * 1.05, cy = y + p.sobe * .85;
  double hw = .152 * (1 - .45 * std::fabs(p.vira));
  double sx = limita(1 - 1.4 * std::fabs(p.vira), .62, 1.0);
  c.save();
  c.clipPath(contorno(p));
  for (int i = 0; i < 3; i++) {
    double yy = cy + i * .030;
    c.drawLine(cx - hw, yy, cx + hw, yy, S(.015, "#DCD6CE"));
  }
  c.drawPath(el(cx, cy + .030, .022 * sx, .022), F("#C82824"));
  c.restore();
}

// Travancore royal ivory-and-gold folded silk turban (thalappavu) with ruby-gold kalgi brooch
inline void thalappavu(Canvas& c, const Pose& p) {
  double vx = limita(p.vira, -.18, .18) * .45;
  c.save();
  Path base = cur({{-.54, .06}, {-.56, -.22}, {-.34, -.46}, {0, -.52}, {.34, -.46}, {.56, -.22}, {.54, .06}, {.32, -.02}, {0, -.05}, {-.32, -.02}}, true, .85);
  c.drawPath(base, F(gl({-.54, -.2}, {.54, -.1}, {"#FFFDF6", "#F2E6C8", "#D4BF92", "#B2996A"}, {0, .28, .66, 1})));
  c.save();
  c.clipPath(base);
  for (double d : {-.28, -.08, .12, .30}) {
    c.drawPath(cur({{-.60, d - .12}, {-.10 + vx, d - .34}, {.60, d - .08}}), S(.024, "#C2A97A", .70));
    c.drawPath(cur({{-.60, d - .10}, {-.10 + vx, d - .32}, {.60, d - .06}}), S(.010, "#FFFFFF", .55));
  }
  Path band = cur({{-.58, .02}, {vx, -.12}, {.58, .02}, {.58, .10}, {vx, -.04}, {-.58, .10}}, true, .4);
  c.drawPath(band, F(gl({-.5, 0}, {.5, 0}, {"#A8761A", "#F6DA78", "#D4A232", "#926214"}, {0, .3, .65, 1})));
  c.restore();
  c.drawPath(base, S(ESP * .95));
  // Gold crown crest & ruby brooch shift subtly with head turn
  double bx = vx * 1.1;
  cheio(c, el(bx, -.16, .082, .098), F(gl({bx - .08, -.24}, {bx + .08, -.08}, {"#FFF0A8", "#E6B43C", "#9E6E16"})), .020);
  cheio(c, el(bx, -.16, .042, .052), F("#C8242C"), .012);
  c.drawPath(el(bx - .015, -.18, .012, .014), F("#FFFFFF", .85));
  Path pl = cur({{bx + .04, -.26}, {bx + .16, -.52}, {bx + .26, -.64}, {bx + .10, -.58}, {bx, -.32}}, true, .6);
  cheio(c, pl, F(gl({bx, -.64}, {bx + .26, -.26}, {"#FFF6CC", "#E8BC4A", "#C48A22"})), .018);
  c.restore();
}

// Neat Kerala Police khaki peaked cap (authentic dark navy visor + red-navy band + gold emblem)
inline void kerala_cap(Canvas& c, const Pose& p) {
  double tau = rad(18 + p.hp), yaw = p.vira * 240;
  const string ou = "#E8C04A";
  Linha ex = pala(.42, .18, .82, .98, .125, tau, yaw, 40), in = anel(.41, .03, tau, 40, -80 + yaw, 80 + yaw);
  Path visor = pol(com_volta(ex, in));
  c.drawPath(visor, F(gl({-.4, 0}, {.4, .1}, {"#464454", "#1C1A24", "#0D0C12"}, {0, .4, 1})));
  c.drawPath(visor, S(ESP * .9));
  Path dome = solido({{.415, .03}, {.432, -.055}, {.488, -.195}}, tau);
  c.drawPath(dome, F(gl({-.46, 0}, {.46, 0}, {"#DBC492", "#BCA06A", "#8B7244"}, {0, .42, 1})));
  c.save();
  c.clipPath(dome);
  Path b1 = pol(anel(.422, -.010, tau, 34, -92, 92), false);
  c.drawPath(b1, S(.065, "#1E2D52"));
  Path b2 = pol(anel(.422, -.028, tau, 34, -92, 92), false);
  c.drawPath(b2, S(.016, "#C82C2E"));
  c.restore();
  c.drawPath(dome, S(ESP));
  cheio(c, pol(anel(.488, -.195, tau)), F(gl({-.4, -.2}, {.4, 0}, {"#E4CE9C", "#B49864"})), ESP * .85);
  double a = rad(yaw);
  c.save();
  c.translate(.41 * std::sin(a), -.025 + .41 * std::cos(a) * std::sin(tau));
  cheio(c, el(0, 0, .052, .056), F(ou), .015);
  c.drawPath(el(0, 0, .024, .026), F("#1E2D52"));
  c.restore();
}

// ---------- AUTHENTIC KERALA OUTFITS (Roupa) ----------
inline void mundu_base(Canvas& c, double b, double h, double y0 = .54, const string& borda = "#E8BC44", const string& fundo_ = "#FAF6EC") {
  Path m;
  m.moveTo(-b * 1.15, y0 * h).quadTo(0, (y0 + .035) * h, b * 1.15, y0 * h).lineTo(b * 1.15, h * 1.15).lineTo(-b * 1.15, h * 1.15).close();
  c.drawPath(m, F(gl({-b, 0}, {b, 0}, {"#FFFFFF", fundo_, "#DDD4C4", "#BFB4A4"}, {0, .30, .68, 1})));
  for (double x : {-.12, .0, .14}) {
    c.drawPath(cur({{x * b, y0 * h}, {x * b * 1.08, (y0 + .28) * h}, {x * b * 1.04, h * .98}}), S(.012, "#C6BBA8", .75));
  }
  c.drawPath(pol({{-b * 1.2, .84 * h}, {b * 1.2, .84 * h}, {b * 1.2, .915 * h}, {-b * 1.2, .915 * h}}), F(gl({-b, 0}, {b, 0}, {"#C29024", "#F8DA78", "#D9A634", "#A47418"}, {0, .30, .65, 1})));
  c.drawLine(-b * 1.2, .835 * h, b * 1.2, .835 * h, S(.012, "#9E6E14"));
  c.drawLine(-b * 1.2, .920 * h, b * 1.2, .920 * h, S(.012, "#9E6E14"));
  Path w;
  w.moveTo(-b * 1.15, y0 * h).quadTo(0, (y0 + .035) * h, b * 1.15, y0 * h);
  c.drawPath(w, S(.022, borda));
  c.drawPath(w, S(.008, "#9E6E14"));
}

inline Roupa roupa_sundar() {
  return [](Canvas& c, double a, double b, double h, double t, bool costas) {
    tecido(c, b, h, {"#FFFFFF", "#F8F4EC", "#DDD6CC", "#B8AEA4"}, .28);
    mundu_base(c, b, h, .54);
    if (costas) return;
    double x = t * .6;
    c.drawLine(x, .0, x, .54 * h, S(.014, "#B8AEA4"));
    for (double y : {.16, .30, .44}) botao(c, x, y * h, .016, "#E2D6C0");
    for (double s : {-1., 1.}) {
      Path v = pol({{x + s * .075, -.05}, {x + s * a * 1.05, -.02}, {x + s * b * 1.06, .54 * h}, {x + s * .075, .54 * h}});
      cheio(c, v, F(gl({-b, 0}, {b, 0}, {"#3AB89C", "#1C8A74", "#126052"}, {0, .4, 1})), .016);
    }
    c.drawPath(pol({{x - .085, -.04}, {x + .085, -.04}, {x, .11 * h}}), F("#FFFFFF"));
    c.drawPath(cur({{x - .085, -.04}, {x, .11 * h}, {x + .085, -.04}}), S(.016, "#2E2028"));
    c.drawLine(x + .14, .21 * h, x + .14, .32 * h, S(.016, "#E8BC44"));
    c.drawPath(ret(x + .11, .28 * h, x + .22, .38 * h, .006), S(.012, "#0E483C"));
  };
}

inline Roupa roupa_rei() {
  return [](Canvas& c, double a, double b, double h, double t, bool costas) {
    tecido(c, b, h, {"#FFFBF2", "#F4EAD4", "#D8C6A4", "#B29C78"}, .26);
    mundu_base(c, b, h, .55);
    cheio(c, pol({{-b * 1.15, .49 * h}, {b * 1.15, .49 * h}, {b * 1.15, .57 * h}, {-b * 1.15, .57 * h}}), F(gl({-b, 0}, {b, 0}, {"#E84840", "#B82224", "#7E1216"}, {0, .35, 1})), .014);
    cheio(c, ret(-.06, .48 * h, .06, .58 * h, .012), F("#F4CC54"), .014);
    if (costas) return;
    double x = t * .6;
    Path sh = pol({{-a * .96, -.02}, {-a * .42, -.05}, {b * .96, .52 * h}, {b * .44, .54 * h}});
    cheio(c, sh, F(gl({-a, 0}, {b, .5 * h}, {"#F05248", "#C82628", "#8C141A"}, {0, .35, 1})), .016);
    c.drawLine(-a * .90, .01, b * .50, .54 * h, S(.026, "#F4CE5A"));
    c.drawLine(-a * .46, -.03, b * .92, .51 * h, S(.026, "#F4CE5A"));
    corrente(c, {x - .15, .04 * h}, {x + .15, .04 * h}, .12 * h, 9);
  };
}

inline Roupa roupa_priest() {
  return [](Canvas& c, double a, double b, double h, double t, bool costas) {
    tecido(c, b, h, {"#FFF6EB", "#F2DEC8", "#D4B69A", "#AC8A6E"}, .28);
    mundu_base(c, b, h, .52, "#E88A24");
    if (costas) return;
    Path m = pol({{-a * .98, -.03}, {-a * .35, -.06}, {b * 1.02, .50 * h}, {b * .38, .54 * h}});
    cheio(c, m, F(gl({-a, 0}, {b, .5 * h}, {"#FFA844", "#EE7B1C", "#B8520C"}, {0, .35, 1})), .016);
    c.drawLine(-a * .92, .0, b * .44, .54 * h, S(.024, "#F8DA78"));
    c.drawLine(-a * .40, -.04, b * .96, .49 * h, S(.024, "#F8DA78"));
    c.drawLine(a * .28 + t * .4, -.05, -b * .35 + t * .4, .48 * h, S(.014, "#FFFFFF", .85));
    corrente(c, {-.13, .03 * h}, {.13, .03 * h}, .10 * h, 7);
  };
}

inline Roupa roupa_insp() {
  return [](Canvas& c, double, double b, double h, double t, bool costas) {
    tecido(c, b, h, {"#F2544A", "#C8282A", "#9B1D20", "#621014"}, .25);
    double x = t * .6;
    cheio(c, pol({{-b * 1.2, .74 * h}, {b * 1.2, .74 * h}, {b * 1.2, h * 1.15}, {-b * 1.2, h * 1.15}}), F(gl({-b, 0}, {b, 0}, {"#4C4A5E", "#2C2A38", "#1C1A24"}, {0, .4, 1})), .016);
    if (costas) return;
    cheio(c, pol({{x - .11, -.08}, {x + .11, -.08}, {x + .09, .05}, {x - .09, .05}}), F("#FFFFFF"), .016);
    cheio(c, pol({{x - .12, -.02}, {x + .12, -.02}, {x + .10, .09}, {x - .10, .09}}), F("#9B1D20"), .014);
    c.drawLine(x, .08, x, .74 * h, S(.016, "#621014"));
    for (double y : {.18, .32, .46, .60}) botao(c, x, y * h, .022, "#F2CA52");
    cheio(c, pol({{x + .09, .24 * h}, {x + .15, .17 * h}, {x + .21, .24 * h}}), F("#FFE8A0"), .012);
    c.drawPath(ret(x + .08, .24 * h, x + .22, .30 * h, .005), F("#9B1D20"));
    c.drawLine(x + .08, .24 * h, x + .22, .24 * h, S(.014, "#621014"));
  };
}

inline Roupa roupa_kerala_police() {
  return farda({"#E0CA96", "#C0A46C", "#987E4E", "#645030"}, "#5A4628", "#C8B07C");
}

inline Roupa roupa_sc_judge() {
  return [](Canvas& c, double, double b, double h, double t, bool costas) {
    tecido(c, b, h, {"#464252", "#282432", "#1D1A24", "#100E14"}, .24);
    if (costas) return;
    double x = t * .6;
    cheio(c, pol({{x - .085, -.05}, {x + .085, -.05}, {x, .24 * h}}), F("#FFFFFF"), .016);
    for (double s : {-1., 1.}) {
      cheio(c, pol({{x + s * .014, .01}, {x + s * .068, .01}, {x + s * .078, .22 * h}, {x + s * .018, .22 * h}}), F("#FFFFFF"), .013);
    }
    for (double s : {-1., 1.}) {
      c.drawPath(cur({{x + s * .14, .04}, {x + s * .18, .48 * h}, {x + s * .22, .92 * h}}), S(.016, "#585266", .6));
    }
    botao(c, x + .18, .28 * h, .016, "#E8C04A");
  };
}

inline Roupa roupa_auditor() {
  return [](Canvas& c, double a, double b, double h, double t, bool costas) {
    tecido(c, b, h, {"#88D0F8", "#50A6E0", "#3A82BA", "#22547E"}, .28);
    cheio(c, pol({{-b * 1.2, .72 * h}, {b * 1.2, .72 * h}, {b * 1.2, h * 1.15}, {-b * 1.2, h * 1.15}}), F(gl({-b, 0}, {b, 0}, {"#46506E", "#283048", "#181E2E"}, {0, .4, 1})), .016);
    if (costas) return;
    double x = t * .6;
    c.drawLine(x, .0, x, .72 * h, S(.014, "#22547E"));
    for (double y : {.18, .34, .50, .64}) botao(c, x, y * h, .016, "#E8F2FC");
    c.drawPath(ret(x + .09, .24 * h, x + .22, .40 * h, .006), S(.014, "#1C3C60"));
    c.drawLine(x + .12, .16 * h, x + .12, .29 * h, S(.016, "#F0C848"));
    for (double s : {-1., 1.}) cheio(c, pol({{x, .0}, {x + s * .11, -.04}, {x + s * .08, .08}}), F("#D8F0FF"), .012);
    (void)a;
  };
}

// Register all custom Kerala headgear & facial-mark helpers and cast members!
inline void registra_elenco_kerala() {
  static bool done = false;
  if (done) return;
  done = true;

  // Headgear & marks: h.y = 0 for face-locked items so we read exact unshifted Pose p!
  HAT()["thalappavu"] = {0, [](Canvas& c, const Pose& p) {
    c.save();
    c.translate(limita(p.vira, -.18, .18) * .55, -.265);
    thalappavu(c, p);
    c.restore();
    tilakam(c, p, -.185);
  }};
  HAT()["kerala_police_cap"] = {-.310, [](Canvas& c, const Pose& p) { kerala_cap(c, p); }};
  HAT()["oculos_sundar"] = {0, [](Canvas& c, const Pose& p) { oculos(c, p, .098, "#46404A"); }};
  HAT()["oculos_auditor"] = {0, [](Canvas& c, const Pose& p) { oculos(c, p, .096, "#2C3E58"); }};
  HAT()["kuduma_priest"] = {0, [](Canvas& c, const Pose& p) {
    double bx = -p.vira * .25;
    cheio(c, el(bx + .02, -.44, .115, .095), F("#2C242A"), ESP * .85);
    c.drawPath(cur({{bx - .06, -.46}, {bx + .02, -.42}, {bx + .09, -.47}}), S(.014, "#181216"));
    vibhuti(c, p, -.240);
  }};

  // 1. T. P. Sundararajan (Retired Kerala IPS officer & lawyer)
  {
    Personagem p = personagem("leitor");
    p.cab = "#DCD8DE"; p.cab2 = "#A8A2AE"; p.topo = -.268; p.cabr = 0; p.caby = 1;
    p = p.comBigode("#BDB8C2", .88, "escova");
    p.roupa = roupa_sundar();
    p.chapeu = "oculos_sundar";
    p.manga = ""; p.calca = "";
    EL()["sundar"] = p;
  }

  // 2. Travancore Royal Custodian
  {
    Personagem p = personagem("magn");
    p.cab = "#5C5660"; p.cab2 = "#38343E"; p.cabr = 0; p.caby = 1;
    p = p.comBigode("#6E6872", 1.12, "morsa");
    p.roupa = roupa_rei();
    p.chapeu = "thalappavu";
    p.manga = ""; p.calca = "";
    EL()["rei"] = p;
  }

  // 3. Kerala Temple Chief Priest (Thanthri / Swamiyar)
  {
    Personagem p = personagem("vinc");
    p.cab = "#2E262C"; p.cab2 = "#1A1418"; p.topo = 0; p.bigCor = ""; p.cabr = 0; p.caby = 1;
    p.roupa = roupa_priest();
    p.chapeu = "kuduma_priest";
    p.manga = ""; p.calca = "";
    EL()["priest"] = p;
  }

  // 4. Audit Committee Lead (Hero guide — ruby-crimson Nehru jacket)
  {
    Personagem p = personagem("dumont");
    p.cab = "#2E2220"; p.cab2 = "#1C1412"; p.topo = -.268; p.cabr = 0; p.caby = 1;
    p = p.comBigode("#2A1E1C", .96, "guidao");
    p.roupa = roupa_insp();
    p.chapeu = "";
    p.manga = ""; p.calca = "";
    EL()["insp"] = p;
  }

  // 5. Kerala Temple Police
  {
    Personagem p = personagem("guarda");
    p.cab = "#3A2C26"; p.cab2 = "#221814"; p.cabr = 0; p.caby = 1;
    p = p.comBigode("#2E221E", 1.14, "guidao");
    p.roupa = roupa_kerala_police();
    p.chapeu = "kerala_police_cap";
    p.manga = ""; p.calca = "";
    EL()["guarda"] = p;
  }

  // 6. Indian Supreme Court Judge
  {
    Personagem p = personagem("juiz");
    p.cab = "#D8D4DC"; p.cab2 = "#A09AA6"; p.topo = -.262; p.cabr = 0; p.caby = 1;
    p = p.comBigode("#BDB8C2", 1.05, "morsa");
    p.roupa = roupa_sc_judge();
    p.chapeu = "";
    p.manga = ""; p.calca = "";
    EL()["juiz_in"] = p;
  }

  // 7. CAG Auditor
  {
    Personagem p = personagem("juiz2");
    p.cab = "#46424C"; p.cab2 = "#28242E"; p.topo = -.268; p.cabr = 0; p.caby = 1; p.bigCor = "";
    p.roupa = roupa_auditor();
    p.chapeu = "oculos_auditor";
    p.manga = ""; p.calca = "";
    EL()["auditor"] = p;
  }
}

}  // namespace kerala
