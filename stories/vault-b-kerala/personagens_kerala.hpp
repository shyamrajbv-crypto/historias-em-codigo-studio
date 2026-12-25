// personagens_kerala.hpp : Authentic Kerala / Indian cast designed in the exact historias-em-codigo vector style
// Registers custom headgear + forehead marks in HAT() and custom Roupa outfits without modifying engine/.
#pragma once
#include "boneco.hpp"

namespace kerala {

// Subtle round wire-rim glasses (optional accent for Sundararajan / Auditor)
inline void oculos(Canvas& c, double y = -.012, double r = .118, const string& aro = "#4A424C") {
  for (double s : {-1., 1.}) {
    c.drawPath(el(s * .172, y, r, r * .94), S(.017, aro));
    c.drawPath(el(s * .172 - .038, y - .036, .026, .016), F("#FFFFFF", .55));
  }
  c.drawLine(-.054, y - .010, .054, y - .010, S(.016, aro));
  c.drawLine(-.290, y - .012, -.385, y - .040, S(.015, aro));
  c.drawLine(.290, y - .012, .385, y - .040, S(.015, aro));
}

// Traditional Kerala sandalwood/vermilion tilakam mark
inline void tilakam(Canvas& c, double y = -.225) {
  c.drawPath(el(0, y, .026, .048), F("#E8B84E"));
  c.drawPath(el(0, y, .026, .048), S(.010, "#8A5E18"));
  c.drawPath(el(0, y + .004, .013, .028), F("#C82824"));
}

// Traditional Kerala temple priest vibhuti (3 white ash stripes + tiny kumkum dot)
inline void vibhuti(Canvas& c, double y = -.235) {
  for (int i = 0; i < 3; i++) {
    double yy = y + i * .030;
    c.drawLine(-.155, yy, .155, yy, S(.015, "#DCD6CE"));
  }
  c.drawPath(el(0, y + .030, .022, .022), F("#C82824"));
}

// Travancore royal ivory-and-gold folded silk turban (thalappavu) with ruby-gold kalgi brooch
inline void thalappavu(Canvas& c, const Pose& p) {
  double tau = rad(10 + p.hp);
  c.save();
  // Soft layered silk dome wrapped around the head
  Path base = cur({{-.54, .06}, {-.56, -.22}, {-.34, -.46}, {0, -.52}, {.34, -.46}, {.56, -.22}, {.54, .06}, {.32, -.02}, {0, -.05}, {-.32, -.02}}, true, .85);
  c.drawPath(base, F(gl({-.54, -.2}, {.54, -.1}, {"#FFFDF6", "#F2E6C8", "#D4BF92", "#B2996A"}, {0, .28, .66, 1})));
  c.save();
  c.clipPath(base);
  // Diagonal overlapping silk folds
  for (double d : {-.28, -.08, .12, .30}) {
    c.drawPath(cur({{-.60, d - .12}, {-.10, d - .34}, {.60, d - .08}}), S(.024, "#C2A97A", .70));
    c.drawPath(cur({{-.60, d - .10}, {-.10, d - .32}, {.60, d - .06}}), S(.010, "#FFFFFF", .55));
  }
  // Woven gold kasavu rim band
  Path band = cur({{-.58, .02}, {0, -.12}, {.58, .02}, {.58, .10}, {0, -.04}, {-.58, .10}}, true, .4);
  c.drawPath(band, F(gl({-.5, 0}, {.5, 0}, {"#A8761A", "#F6DA78", "#D4A232", "#926214"}, {0, .3, .65, 1})));
  c.restore();
  c.drawPath(base, S(ESP * .95));
  // Gold crown crest & ruby brooch at center front
  (void)tau;
  cheio(c, el(0, -.16, .082, .098), F(gl({-.08, -.24}, {.08, -.08}, {"#FFF0A8", "#E6B43C", "#9E6E16"})), .020);
  cheio(c, el(0, -.16, .042, .052), F("#C8242C"), .012);
  c.drawPath(el(-.015, -.18, .012, .014), F("#FFFFFF", .85));
  // Small golden feather plume rising slightly at top-right
  Path pl = cur({{.04, -.26}, {.16, -.52}, {.26, -.64}, {.10, -.58}, {.0, -.32}}, true, .6);
  cheio(c, pl, F(gl({0, -.64}, {.26, -.26}, {"#FFF6CC", "#E8BC4A", "#C48A22"})), .018);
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
  // Dark navy & crimson Kerala police ribbon band
  Path b1 = pol(anel(.422, -.010, tau, 34, -92, 92), false);
  c.drawPath(b1, S(.065, "#1E2D52"));
  Path b2 = pol(anel(.422, -.028, tau, 34, -92, 92), false);
  c.drawPath(b2, S(.016, "#C82C2E"));
  c.restore();
  c.drawPath(dome, S(ESP));
  cheio(c, pol(anel(.488, -.195, tau)), F(gl({-.4, -.2}, {.4, 0}, {"#E4CE9C", "#B49864"})), ESP * .85);
  // Gold police crest badge
  double a = rad(yaw);
  c.save();
  c.translate(.41 * std::sin(a), -.025 + .41 * std::cos(a) * std::sin(tau));
  cheio(c, el(0, 0, .052, .056), F(ou), .015);
  c.drawPath(el(0, 0, .024, .026), F("#1E2D52"));
  c.restore();
}

// ---------- AUTHENTIC KERALA OUTFITS (Roupa) ----------

// Traditional Kerala white kasavu mundu wrapped from waist down with woven gold border
inline void mundu_base(Canvas& c, double b, double h, double y0 = .54, const string& borda = "#E8BC44", const string& fundo_ = "#FAF6EC") {
  Path m;
  m.moveTo(-b * 1.15, y0 * h).quadTo(0, (y0 + .035) * h, b * 1.15, y0 * h).lineTo(b * 1.15, h * 1.15).lineTo(-b * 1.15, h * 1.15).close();
  c.drawPath(m, F(gl({-b, 0}, {b, 0}, {"#FFFFFF", fundo_, "#DDD4C4", "#BFB4A4"}, {0, .30, .68, 1})));
  // Vertical pleat folds
  for (double x : {-.12, .0, .14}) {
    c.drawPath(cur({{x * b, y0 * h}, {x * b * 1.08, (y0 + .28) * h}, {x * b * 1.04, h * .98}}), S(.012, "#C6BBA8", .75));
  }
  // Golden kasavu hem band near bottom
  c.drawPath(pol({{-b * 1.2, .84 * h}, {b * 1.2, .84 * h}, {b * 1.2, .915 * h}, {-b * 1.2, .915 * h}}), F(gl({-b, 0}, {b, 0}, {"#C29024", "#F8DA78", "#D9A634", "#A47418"}, {0, .30, .65, 1})));
  c.drawLine(-b * 1.2, .835 * h, b * 1.2, .835 * h, S(.012, "#9E6E14"));
  c.drawLine(-b * 1.2, .920 * h, b * 1.2, .920 * h, S(.012, "#9E6E14"));
  // Waist wrap line
  Path w;
  w.moveTo(-b * 1.15, y0 * h).quadTo(0, (y0 + .035) * h, b * 1.15, y0 * h);
  c.drawPath(w, S(.022, borda));
  c.drawPath(w, S(.008, "#9E6E14"));
}

// 1. Sundararajan: crisp Kerala ivory shirt + deep emerald-teal shawl/vest + white gold-bordered kasavu mundu
inline Roupa roupa_sundar() {
  return [](Canvas& c, double a, double b, double h, double t, bool costas) {
    tecido(c, b, h, {"#FFFFFF", "#F8F4EC", "#DDD6CC", "#B8AEA4"}, .28);
    mundu_base(c, b, h, .54);
    if (costas) return;
    double x = t * .6;
    // Neat collared shirt opening + buttons
    c.drawLine(x, .0, x, .54 * h, S(.014, "#B8AEA4"));
    for (double y : {.16, .30, .44}) botao(c, x, y * h, .016, "#E2D6C0");
    // Emerald-teal Kerala gentleman vest/shawl for unmistakable silhouette & pop color
    for (double s : {-1., 1.}) {
      Path v = pol({{x + s * .075, -.05}, {x + s * a * 1.05, -.02}, {x + s * b * 1.06, .54 * h}, {x + s * .075, .54 * h}});
      cheio(c, v, F(gl({-b, 0}, {b, 0}, {"#3AB89C", "#1C8A74", "#126052"}, {0, .4, 1})), .016);
    }
    // Gold-bordered collar strip
    c.drawPath(pol({{x - .085, -.04}, {x + .085, -.04}, {x, .11 * h}}), F("#FFFFFF"));
    c.drawPath(cur({{x - .085, -.04}, {x, .11 * h}, {x + .085, -.04}}), S(.016, "#2E2028"));
    // Small brass pocket pen on left chest
    c.drawLine(x + .14, .21 * h, x + .14, .32 * h, S(.016, "#E8BC44"));
    c.drawPath(ret(x + .11, .28 * h, x + .22, .38 * h, .006), S(.012, "#0E483C"));
  };
}

// 2. Travancore Royal Custodian: ivory-cream silk jubba + diagonal crimson-and-gold angavastram + gold waist sash + kasavu mundu
inline Roupa roupa_rei() {
  return [](Canvas& c, double a, double b, double h, double t, bool costas) {
    tecido(c, b, h, {"#FFFBF2", "#F4EAD4", "#D8C6A4", "#B29C78"}, .26);
    mundu_base(c, b, h, .55);
    // Royal crimson & gold waist sash (arappatta)
    cheio(c, pol({{-b * 1.15, .49 * h}, {b * 1.15, .49 * h}, {b * 1.15, .57 * h}, {-b * 1.15, .57 * h}}), F(gl({-b, 0}, {b, 0}, {"#E84840", "#B82224", "#7E1216"}, {0, .35, 1})), .014);
    cheio(c, ret(-.06, .48 * h, .06, .58 * h, .012), F("#F4CC54"), .014);
    if (costas) return;
    double x = t * .6;
    // Diagonal royal silk angavastram sash (crimson + thick gold kasavu edge!)
    Path sh = pol({{-a * .96, -.02}, {-a * .42, -.05}, {b * .96, .52 * h}, {b * .44, .54 * h}});
    cheio(c, sh, F(gl({-a, 0}, {b, .5 * h}, {"#F05248", "#C82628", "#8C141A"}, {0, .35, 1})), .016);
    c.drawLine(-a * .90, .01, b * .50, .54 * h, S(.026, "#F4CE5A"));
    c.drawLine(-a * .46, -.03, b * .92, .51 * h, S(.026, "#F4CE5A"));
    // Layered gold kasavu necklace (palakka mala vibe)
    corrente(c, {x - .15, .04 * h}, {x + .15, .04 * h}, .12 * h, 9);
  };
}

// 3. Temple Chief Priest (Thanthri / Swamiyar): cream-warm chest + diagonal saffron-orange & gold melmundu + crisp kasavu mundu
inline Roupa roupa_priest() {
  return [](Canvas& c, double a, double b, double h, double t, bool costas) {
    // Soft warm cream-peach upper torso tone (matching the neutral toon palette gracefully)
    tecido(c, b, h, {"#FFF6EB", "#F2DEC8", "#D4B69A", "#AC8A6E"}, .28);
    mundu_base(c, b, h, .52, "#E88A24");
    if (costas) return;
    // Traditional diagonal Kerala saffron-orange melmundu shawl with gold border
    Path m = pol({{-a * .98, -.03}, {-a * .35, -.06}, {b * 1.02, .50 * h}, {b * .38, .54 * h}});
    cheio(c, m, F(gl({-a, 0}, {b, .5 * h}, {"#FFA844", "#EE7B1C", "#B8520C"}, {0, .35, 1})), .016);
    c.drawLine(-a * .92, .0, b * .44, .54 * h, S(.024, "#F8DA78"));
    c.drawLine(-a * .40, -.04, b * .96, .49 * h, S(.024, "#F8DA78"));
    // Sacred thread (poonool) simple clean diagonal highlight
    c.drawLine(a * .28 + t * .4, -.05, -b * .35 + t * .4, .48 * h, S(.014, "#FFFFFF", .85));
    // Rudraksha bead strand
    corrente(c, {-.13, .03 * h}, {.13, .03 * h}, .10 * h, 7);
  };
}

// 4. Audit Committee Lead (Hero guide): crisp ruby-crimson Nehru jacket (bandhgala) over white shirt & dark trousers
inline Roupa roupa_insp() {
  return [](Canvas& c, double, double b, double h, double t, bool costas) {
    tecido(c, b, h, {"#F2544A", "#C8282A", "#9B1D20", "#621014"}, .25);
    double x = t * .6;
    // Dark slate trousers below jacket hem
    cheio(c, pol({{-b * 1.2, .74 * h}, {b * 1.2, .74 * h}, {b * 1.2, h * 1.15}, {-b * 1.2, h * 1.15}}), F(gl({-b, 0}, {b, 0}, {"#4C4A5E", "#2C2A38", "#1C1A24"}, {0, .4, 1})), .016);
    if (costas) return;
    // Mandarin bandhgala collar
    cheio(c, pol({{x - .11, -.08}, {x + .11, -.08}, {x + .09, .05}, {x - .09, .05}}), F("#FFFFFF"), .016);
    cheio(c, pol({{x - .12, -.02}, {x + .12, -.02}, {x + .10, .09}, {x - .10, .09}}), F("#9B1D20"), .014);
    c.drawLine(x, .08, x, .74 * h, S(.016, "#621014"));
    for (double y : {.18, .32, .46, .60}) botao(c, x, y * h, .022, "#F2CA52");
    // Pocket square & brass clip pen
    cheio(c, pol({{x + .09, .24 * h}, {x + .15, .17 * h}, {x + .21, .24 * h}}), F("#FFE8A0"), .012);
    c.drawPath(ret(x + .08, .24 * h, x + .22, .30 * h, .005), F("#9B1D20"));
    c.drawLine(x + .08, .24 * h, x + .22, .24 * h, S(.014, "#621014"));
  };
}

// 5. Kerala Temple Police: authentic khaki uniform + dark brown leather belt + gold buttons & whistle lanyard
inline Roupa roupa_kerala_police() {
  return farda({"#E0CA96", "#C0A46C", "#987E4E", "#645030"}, "#5A4628", "#C8B07C");
}

// 6. Indian Supreme Court Judge: classic black robe + crisp white shirt + iconic twin white advocate collar bands!
inline Roupa roupa_sc_judge() {
  return [](Canvas& c, double, double b, double h, double t, bool costas) {
    tecido(c, b, h, {"#464252", "#282432", "#1D1A24", "#100E14"}, .24);
    if (costas) return;
    double x = t * .6;
    // White shirt V-neck peeking out
    cheio(c, pol({{x - .085, -.05}, {x + .085, -.05}, {x, .24 * h}}), F("#FFFFFF"), .016);
    // Iconic twin white advocate collar bands!
    for (double s : {-1., 1.}) {
      cheio(c, pol({{x + s * .014, .01}, {x + s * .068, .01}, {x + s * .078, .22 * h}, {x + s * .018, .22 * h}}), F("#FFFFFF"), .013);
    }
    // Robe vertical drape folds
    for (double s : {-1., 1.}) {
      c.drawPath(cur({{x + s * .14, .04}, {x + s * .18, .48 * h}, {x + s * .22, .92 * h}}), S(.016, "#585266", .6));
    }
    // Subtle gold lapel pin
    botao(c, x + .18, .28 * h, .016, "#E8C04A");
  };
}

// 7. CAG Auditor: crisp sky-blue formal shirt + dark navy Nehru/civil vest + gold pen
inline Roupa roupa_auditor() {
  return [](Canvas& c, double a, double b, double h, double t, bool costas) {
    tecido(c, b, h, {"#88D0F8", "#50A6E0", "#3A82BA", "#22547E"}, .28);
    cheio(c, pol({{-b * 1.2, .72 * h}, {b * 1.2, .72 * h}, {b * 1.2, h * 1.15}, {-b * 1.2, h * 1.15}}), F(gl({-b, 0}, {b, 0}, {"#46506E", "#283048", "#181E2E"}, {0, .4, 1})), .016);
    if (costas) return;
    double x = t * .6;
    c.drawLine(x, .0, x, .72 * h, S(.014, "#22547E"));
    for (double y : {.18, .34, .50, .64}) botao(c, x, y * h, .016, "#E8F2FC");
    // Navy pocket trim + brass pen
    c.drawPath(ret(x + .09, .24 * h, x + .22, .40 * h, .006), S(.014, "#1C3C60"));
    c.drawLine(x + .12, .16 * h, x + .12, .29 * h, S(.016, "#F0C848"));
    // Subtle collar
    for (double s : {-1., 1.}) cheio(c, pol({{x, .0}, {x + s * .11, -.04}, {x + s * .08, .08}}), F("#D8F0FF"), .012);
    (void)a;
  };
}

// Register all custom Kerala headgear & facial-mark helpers and cast members!
inline void registra_elenco_kerala() {
  static bool done = false;
  if (done) return;
  done = true;

  // Custom headgear + forehead accents drawn right inside cabeca()
  HAT()["thalappavu"] = {-.265, [](Canvas& c, const Pose& p) {
    thalappavu(c, p);
    c.save();
    c.translate(0, .265);
    tilakam(c, -.185);
    c.restore();
  }};
  HAT()["kerala_police_cap"] = {-.310, [](Canvas& c, const Pose& p) { kerala_cap(c, p); }};
  HAT()["oculos_sundar"] = {0, [](Canvas& c, const Pose&) { oculos(c, -.005, .112, "#46404A"); }};
  HAT()["oculos_auditor"] = {0, [](Canvas& c, const Pose&) { oculos(c, -.005, .110, "#2C3E58"); }};
  HAT()["kuduma_priest"] = {0, [](Canvas& c, const Pose&) {
    // Traditional neat topknot at back/top + vibhuti ash stripes on forehead
    cheio(c, el(.02, -.44, .115, .095), F("#2C242A"), ESP * .85);
    c.drawPath(cur({{-.06, -.46}, {.02, -.42}, {.09, -.47}}), S(.014, "#181216"));
    vibhuti(c, -.245);
  }};

  // 1. T. P. Sundararajan (Retired Kerala IPS officer & lawyer)
  {
    Personagem p;
    p.cab = "#DCD8DE"; p.cab2 = "#A8A2AE"; p.topo = -.268;
    p.comBigode("#CFCBD4", .92, "escova");
    p.wa = .262; p.wb = .340; p.h = .96; p.perna = .11;
    p.roupa = roupa_sundar();
    p.chapeu = "oculos_sundar";
    p.manga = "#FFFFFF";
    p.calca = "#F4EEE2";
    EL()["sundar"] = p;
  }

  // 2. Travancore Royal Custodian (ivory-gold thalappavu turban + crimson-gold angavastram + kasavu mundu)
  {
    Personagem p;
    p.cab = "#5C5660"; p.cab2 = "#38343E";
    p.comBigode("#6E6872", 1.12, "morsa");
    p.wa = .275; p.wb = .355; p.h = .98; p.perna = .11;
    p.roupa = roupa_rei();
    p.chapeu = "thalappavu";
    p.manga = "#F4EAD4";
    p.calca = "#F4EEE2";
    EL()["rei"] = p;
  }

  // 3. Kerala Temple Chief Priest (Thanthri / Swamiyar)
  {
    Personagem p;
    p.cab = "#2E262C"; p.cab2 = "#1A1418";
    p.comBigode("#342C32", .88, "escova");
    p.wa = .255; p.wb = .335; p.h = .95; p.perna = .11;
    p.roupa = roupa_priest();
    p.chapeu = "kuduma_priest";
    p.manga = "#F2DEC8";
    p.calca = "#F4EEE2";
    EL()["priest"] = p;
  }

  // 4. Audit Committee Lead (Hero guide — ruby-crimson Nehru jacket)
  {
    Personagem p;
    p.cab = "#2E2220"; p.cab2 = "#1C1412"; p.topo = -.268;
    p.comBigode("#2A1E1C", .98, "guidao");
    p.wa = .268; p.wb = .345; p.h = .96; p.perna = .115;
    p.roupa = roupa_insp();
    p.manga = "#C8282A";
    p.calca = "#2C2A38";
    EL()["insp"] = p;
  }

  // 5. Kerala Temple Police (khaki uniform + authentic peaked cap)
  {
    Personagem p;
    p.cab = "#3A2C26"; p.cab2 = "#221814";
    p.comBigode("#2E221E", 1.12, "guidao");
    p.wa = .282; p.wb = .365; p.h = .94; p.perna = .115;
    p.roupa = roupa_kerala_police();
    p.chapeu = "kerala_police_cap";
    p.manga = "#C0A46C";
    p.calca = "#987E4E";
    EL()["guarda"] = p;
  }

  // 6. Indian Supreme Court Judge (black robe + twin white advocate collar bands + silver hair)
  {
    Personagem p;
    p.cab = "#D8D4DC"; p.cab2 = "#A09AA6"; p.topo = -.262;
    p.comBigode("#CFCBD4", 1.05, "morsa");
    p.wa = .290; p.wb = .385; p.h = 1.04; p.perna = .11;
    p.roupa = roupa_sc_judge();
    p.manga = "#282432";
    p.calca = "#1C1922";
    EL()["juiz_in"] = p;
  }

  // 7. CAG Auditor (sky-blue shirt + wire-rim glasses)
  {
    Personagem p;
    p.cab = "#46424C"; p.cab2 = "#28242E"; p.topo = -.268;
    p.wa = .255; p.wb = .330; p.h = .96; p.perna = .11;
    p.roupa = roupa_auditor();
    p.chapeu = "oculos_auditor";
    p.manga = "#50A6E0";
    p.calca = "#283048";
    EL()["auditor"] = p;
  }
}

}  // namespace kerala
