// personagens_brooklyn.hpp : Authentic 1869–1883 Brooklyn Bridge cast in the historias-em-codigo vector style
// Follows all locked quality rules:
//   - Skill-native limbs/hands via empty manga/calca -> pano(ch)
//   - Face-tracking glasses clipped to contorno(p), hidden when p.costas
//   - comBigode() return value assigned, cabr=0/caby=1 reset on inherited templates
#pragma once
#include "boneco.hpp"

namespace brooklyn {

// Face-tracking round wire-rim glasses locked to boneco.hpp rosto() eye centers
inline void oculos(Canvas& c, const Pose& p, double r = .100, const string& aro = "#4A3A28") {
  if (p.costas || p.semrosto) return;
  const Rosto& f = p.cara;
  double m = p.vira, n = p.sobe;
  bool an = f.o == "anel" || f.o == "meio";
  double sep = (f.sep ? f.sep : an ? .262 : .285) * (1 - .55 * std::fabs(m));
  double ey = .035 + n;
  double xl = m - sep * .5, xr = m + sep * .5;
  double rxl = r * limita(1 + 1.3 * m, .54, 1.04);
  double rxr = r * limita(1 - 1.3 * m, .54, 1.04);
  double ry = r * .92;

  c.save();
  c.clipPath(contorno(p));
  if (m < .14) c.drawLine(xl - rxl * .95, ey - ry * .12, -.465, ey - .040, S(.014, aro, .92));
  if (m > -.14) c.drawLine(xr + rxr * .95, ey - ry * .12, .465, ey - .040, S(.014, aro, .92));
  for (int i = 0; i < 2; i++) {
    double cx = i ? xr : xl;
    double rx = i ? rxr : rxl;
    c.drawPath(el(cx, ey, rx, ry), F("#DCEEFF", .15));
    c.drawPath(el(cx - rx * .30, ey - ry * .32, rx * .24, ry * .16), F("#FFFFFF", .58));
    c.drawPath(el(cx, ey, rx, ry), S(.017, aro));
  }
  double b0 = xl + rxl * .92, b1 = xr - rxr * .92;
  if (b1 > b0 + .004) {
    c.drawPath(cur({{b0, ey - .008}, {(b0 + b1) * .5, ey - .022}, {b1, ey - .008}}), S(.016, aro));
  }
  c.restore();
}

// 1880s Victorian updo chignon with braided chestnut crown & gold hairpin (Emily Warren Roebling)
inline void emily_hair(Canvas& c, const Pose& p) {
  double bx = -p.vira * .28;
  // Back chignon bun sitting cleanly behind head silhouette
  cheio(c, el(bx + .06, -.36, .20, .17), F(gl({-.15, -.52}, {.25, -.20}, {"#6A4230", "#4A2C20", "#2C1812"})), ESP * .85);
  // Subtle gleaming gold hairpin tucked through bun
  c.drawLine(bx - .08, -.52, bx + .22, -.26, S(.022, "#2E2028"));
  c.drawLine(bx - .08, -.52, bx + .22, -.26, S(.012, "#F2CA52"));
  cheio(c, el(bx - .09, -.53, .036, .036), F("#F6D468"), .012);
  // Soft arched bangs / parted waves framing forehead (clipped inside head!)
  c.save();
  c.clipPath(contorno(p));
  double m = p.vira * .85;
  Path bang = cur({{-.58, -.16}, {-.42, -.34}, {m - .08, -.26}, {m + .06, -.36}, {.42, -.30}, {.58, -.14}, {.58, -.68}, {-.58, -.68}}, true, .6);
  cheio(c, bang, F(gl({-.45, -.48}, {.45, -.18}, {"#704834", "#4E2E22", "#341C14"})), .022);
  c.drawPath(cur({{-.34, -.34}, {-.14, -.41}, {m, -.32}}), S(.014, "#8E6048", .55));
  c.drawPath(cur({{m + .06, -.34}, {.22, -.40}, {.36, -.28}}), S(.014, "#8E6048", .55));
  c.restore();
}

// ---------- AUTHENTIC 1880s OUTFITS (Roupa) ----------

// 1. Emily Warren Roebling: heroic Victorian sapphire-navy bodice + cream lace collar + gold cameo brooch + flowing skirt
inline Roupa roupa_emily() {
  return [](Canvas& c, double, double b, double h, double t, bool costas) {
    // Rich sapphire-royal blue bodice & flowing Victorian skirt
    tecido(c, b, h, {"#4676C6", "#254C96", "#1C3872", "#102248"}, .25, 1.32);
    double x = t * .6;
    // Fitted gold-braid waist sash
    cheio(c, pol({{-b * 1.15, .36 * h}, {b * 1.15, .36 * h}, {b * 1.15, .435 * h}, {-b * 1.15, .435 * h}}),
          F(gl({-b, 0}, {b, 0}, {"#A47418", "#F6D66E", "#D4A030", "#8C6014"}, {0, .30, .66, 1})), .014);
    // Skirt pleat folds
    for (double px : {-.26, -.10, .06, .20, .31}) {
      c.drawPath(cur({{px * .55, .435 * h}, {px * .82, .74 * h}, {px * 1.02, 1.06 * h}}), S(.014, "#102248", .78));
    }
    // Gold double hem trim near bottom of skirt
    c.drawPath(pol({{-b * 1.2, .88 * h}, {b * 1.2, .88 * h}, {b * 1.2, .925 * h}, {-b * 1.2, .925 * h}}),
               F(gl({-b, 0}, {b, 0}, {"#B28020", "#F8DA78", "#C89428"}, {0, .4, 1})));
    if (costas) return;
    // Crisp ivory lace collar + gold cameo brooch at throat
    cheio(c, pol({{x - .115, -.05}, {x + .115, -.05}, {x + .095, .085 * h}, {x, .14 * h}, {x - .095, .085 * h}}), F("#FCF6EC"), .016);
    cheio(c, el(x, .085 * h, .036, .042), F("#F2CA52"), .014);
    c.drawPath(el(x, .085 * h, .016, .020), F("#C82834"));
    // Bodice gold center placket & tiny brass buttons
    c.drawLine(x, .14 * h, x, .36 * h, S(.016, "#102248"));
    for (double y : {.18, .25, .32}) botao(c, x, y * h, .015, "#F4CE5A");
  };
}

// 2. Washington Roebling: warm brown wool 3-piece Victorian jacket, mustard-tan waistcoat, dark cravat
inline Roupa roupa_wash() {
  return [](Canvas& c, double, double b, double h, double t, bool costas) {
    tecido(c, b, h, {"#8C6446", "#6A4832", "#523624", "#362216"}, .24);
    double x = t * .6;
    if (costas) {
      c.drawPath(cur({{-t * .5, .02}, {-t * .5 - .02, .5 * h}, {-t * .5, h}}), S(.014, "#362216"));
      return;
    }
    // Cream shirt + dark burgundy cravat + warm tan waistcoat
    Path q = pol({{x - .095, -.04}, {x + .095, -.04}, {x + .085, .36 * h}, {x, .52 * h}, {x - .085, .36 * h}});
    c.drawPath(q, F("#FAF2E4"));
    c.drawPath(pol({{x - .088, .15 * h}, {x + .088, .15 * h}, {x + .085, .36 * h}, {x, .52 * h}, {x - .085, .36 * h}}), F("#C89B54"));
    c.drawPath(pol({{x - .024, .01}, {x + .024, .01}, {x + .034, .16 * h}, {x, .22 * h}, {x - .034, .16 * h}}), F("#8A2428"), .012);
    c.drawPath(q, S(.016));
    for (double y : {.26, .35, .44}) botao(c, x, y * h, .013, "#4A3018");
    for (double s : {-1., 1.}) {
      cheio(c, pol({{x + s * .092, -.04}, {x + s * .19, .05}, {x + s * .14, .44 * h}, {x + s * .055, .60 * h}, {x, .52 * h}}), F("#7D583C"), .018);
    }
    corrente(c, {x + .02, .56 * h}, {x + .24, .58 * h}, .042, 9);
  };
}

// 3. John A. Roebling: distinguished charcoal-slate Victorian frock coat, silver vest trim, black bow tie
inline Roupa roupa_john() {
  return [](Canvas& c, double, double b, double h, double t, bool costas) {
    tecido(c, b, h, {"#5E6272", "#3F4250", "#2E303C", "#1C1E26"}, .24);
    double x = t * .6;
    if (costas) return;
    cheio(c, pol({{x - .09, -.04}, {x + .09, -.04}, {x, .40 * h}}), F("#F6F4F0"), .016);
    // Classic bow tie
    for (double s : {-1., 1.}) {
      cheio(c, pol({{x, .04 * h}, {x + s * .072, .01 * h}, {x + s * .072, .085 * h}}), F("#1C1A24"), .010);
    }
    cheio(c, el(x, .048 * h, .018, .022), F("#2E2A36"), .010);
    for (double s : {-1., 1.}) {
      cheio(c, pol({{x + s * .09, -.04}, {x + s * .18, .06}, {x + s * .135, .42 * h}, {x + s * .05, .58 * h}, {x, .40 * h}}), F("#4F5262"), .018);
    }
    for (double y : {.62, .76}) for (double s : {-1., 1.}) botao(c, x + s * .10, y * h, .022, "#D8BE6A");
  };
}

// 4. Brooklyn Bridge Ironworker / Caisson Builder: sturdy denim-slate overalls & flannel work shirt
inline Roupa roupa_worker() {
  return [](Canvas& c, double, double b, double h, double t, bool costas) {
    tecido(c, b, h, {"#E8D8BE", "#CFC0A2", "#A8987A", "#7A6A52"}, .28);
    cheio(c, pol({{-b * 1.2, .42 * h}, {b * 1.2, .42 * h}, {b * 1.2, h * 1.18}, {-b * 1.2, h * 1.18}}),
          F(gl({-b, 0}, {b, 0}, {"#6484AE", "#3E5D88", "#283E60"}, {0, .4, 1})), .018);
    double x = t * .6;
    if (!costas) {
      cheio(c, ret(x - .15, .18 * h, x + .15, .48 * h, .02), F("#446592"), .016);
      c.drawPath(ret(x - .08, .25 * h, x + .08, .38 * h, .008), S(.012, "#243854"));
    }
    for (double s : {-1., 1.}) {
      c.drawLine(x + s * .12, .20 * h, x + s * .16, -.08, S(.058));
      c.drawLine(x + s * .12, .20 * h, x + s * .16, -.08, S(.034, "#4E72A2"));
      if (!costas) botao(c, x + s * .12, .21 * h, .020, "#F0C848");
    }
    // Brown leather tool belt & brass buckle
    cheio(c, pol({{-b * 1.18, .54 * h}, {b * 1.18, .54 * h}, {b * 1.18, .63 * h}, {-b * 1.18, .63 * h}}), F("#5A3826"), .014);
    cheio(c, ret(x - .048, .53 * h, x + .048, .64 * h, .008), F("#E8BE48"), .014);
  };
}

// 5. Politician / Skeptic Official: bold burgundy-plum frock coat + gold vest + top hat
inline Roupa roupa_skeptic() {
  return casaca_v({"#94304C", "#6E2038", "#56162A", "#360C1A"}, "#E8B844");
}

// Register all 5 Brooklyn Bridge cast members & custom hair/glasses entries
inline void registra_elenco_brooklyn() {
  static bool done = false;
  if (done) return;
  done = true;

  HAT()["emily_chignon"] = {0, [](Canvas& c, const Pose& p) { emily_hair(c, p); }};
  HAT()["john_specs"] = {0, [](Canvas& c, const Pose& p) { oculos(c, p, .100, "#5C4422"); }};
  HAT()["skeptic_hat"] = {-.300, [](Canvas& c, const Pose& p) {
    cartola(c, p);
    c.save();
    c.translate(-limita(p.vira, -.18, .18) * .55, .300);
    oculos(c, p, .096, "#C8982C");
    c.restore();
  }};

  // 1. Emily Warren Roebling (Hero) — native limbs/hands
  {
    Personagem p = personagem("ruiva");
    p.cab = "#5C3626"; p.cab2 = "#382016"; p.topo = 0; p.bigCor = ""; p.cabr = 0; p.caby = 1;
    p.wa = .235; p.wb = .395; p.h = 1.24; p.sino = true;
    p.roupa = roupa_emily();
    p.chapeu = "emily_chignon";
    p.manga = ""; p.calca = "";
    EL()["emily"] = p;
  }

  // 2. Washington Roebling (Chief Engineer)
  {
    Personagem p = personagem("leitor");
    p.cab = "#6A4832"; p.cab2 = "#422C1E"; p.topo = -.268; p.cabr = 0; p.caby = 1;
    p = p.comBigode("#5C3C28", 1.04, "guidao");
    p.roupa = roupa_wash();
    p.chapeu = "";
    p.manga = ""; p.calca = "";
    EL()["wash"] = p;
  }

  // 3. John A. Roebling (Visionary Designer)
  {
    Personagem p = personagem("juiz");
    p.cab = "#D6D2DC"; p.cab2 = "#A09AA6"; p.topo = -.262; p.cabr = 0; p.caby = 1;
    p = p.comBigode("#C4C0CA", 1.08, "morsa");
    p.roupa = roupa_john();
    p.chapeu = "john_specs";
    p.manga = ""; p.calca = "";
    EL()["john"] = p;
  }

  // 4. Bridge Ironworker / Caisson Builder
  {
    Personagem p = personagem("mec");
    p.cab = "#6E462C"; p.cab2 = "#442818"; p.cabr = 0; p.caby = 1;
    p = p.comBigode("#5A3622", 1.12, "escova");
    p.roupa = roupa_worker();
    p.chapeu = "plana2";
    p.manga = ""; p.calca = "";
    EL()["worker"] = p;
  }

  // 5. Politician / Skeptic Official
  {
    Personagem p = personagem("magn");
    p.cab = "#8E8894"; p.cab2 = "#5E5864"; p.cabr = 0; p.caby = 1;
    p = p.comBigode("#96909C", 1.16, "morsa");
    p.roupa = roupa_skeptic();
    p.chapeu = "skeptic_hat";
    p.manga = ""; p.calca = "";
    EL()["skeptic"] = p;
  }
}

}  // namespace brooklyn
