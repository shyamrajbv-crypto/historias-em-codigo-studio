// elenco_sheet.cpp : Renders a crisp high-res reference-style Kerala cast showcase (matching referencias/elenco.jpg!)
#include "personagens_kerala.hpp"

int main() {
  PASTA_SKILL() = getenv("SKILL") ? fs::path(getenv("SKILL")) : fs::path("engine");
  kerala::registra_elenco_kerala();

  const int W = 2100, H = 1280;
  Canvas C(W, H);
  // Warm cream parchment background matching referencias/elenco.jpg
  C.drawRect(0, 0, W, H, F("#EDE4D2"));

  const Fonte& f = fonte_legenda();
  auto label = [&](const string& txt, double x, double y, double sz, const string& col = "#38282E") {
    double w = f.largura(txt, sz);
    C.drawPath(f.texto(txt, x - w / 2, y, sz), F(col));
  };

  label("KERALA CAST — VAULT B (SREE PADMANABHASWAMY TEMPLE)", W / 2., 76, 36, "#2E2028");
  label("Matching referencias/elenco.jpg proportions, plum-brown variable outline, and shading", W / 2., 114, 21, "#6C565E");

  struct Entry { const char* id; const char* role; const char* sub; };
  const vector<Entry> cast = {
    {"sundar",  "sundar",  "T. P. Sundararajan (Ret. IPS)"},
    {"rei",     "rei",     "Travancore Royal (Thalappavu)"},
    {"priest",  "priest",  "Temple Priest (Melmundu)"},
    {"insp",    "insp",    "Audit Lead (Nehru Jacket)"},
    {"guarda",  "guarda",  "Kerala Police (Khaki)"},
    {"juiz_in", "juiz_in", "SC Judge (Black Robe)"},
    {"auditor", "auditor", "CAG Auditor (Sky Blue)"},
  };

  // Row 1: Classic reference bean-body lineup (exact match to referencias/elenco.jpg!)
  const double D1 = 152;
  for (size_t i = 0; i < cast.size(); i++) {
    double cx = 175 + i * 292;
    double cy = 340;
    const Personagem& ch = personagem(cast[i].id);
    Pose p;
    p.cara = Cara("neutro").r;
    boneco(C, ch, p, cx, cy, D1);
    label(cast[i].role, cx, 610, 22, "#2E2028");
    label(cast[i].sub, cx, 638, 15, "#6B5860");
  }

  // Soft divider line
  C.drawLine(80, 685, W - 80, 685, S(2, "#D2C4AE"));
  label("ANIMATED POSE & EXPRESSION CHECK (with arms, hands, shoes, and distinct faces)", W / 2., 734, 24, "#2E2028");

  // Row 2: Full-body animated characters with limbs & expressive faces!
  const char* exps[] = {"sorri", "orgulho", "fala", "susto", "foco", "ordem", "feliz"};
  for (size_t i = 0; i < cast.size(); i++) {
    double cx = 175 + i * 292;
    double cy = 895;
    const Personagem& ch = personagem(cast[i].id);
    Pose p;
    p.cara = Cara(exps[i]).r;
    p.pernas = {
      {-1, {-.14, 1.38}, {-.18, 1.66}, {-.18, 1.98}, -1, 0, .058},
      { 1, { .14, 1.38}, { .18, 1.66}, { .18, 1.98},  1, 0, .058},
    };
    double hand_y = (i == 3 || i == 5) ? .25 : (i == 1 ? .45 : .78);
    p.bracos = {
      {-1, {-.26, .62}, {-.44, .88}, {-.52, hand_y}, .7, .058, .058, 1},
      { 1, { .26, .62}, { .44, .88}, { .54, i == 6 ? .18 : .74}, .8, .058, .058, 1},
    };
    // Subtle ground contact shadow
    C.drawPath(el(cx, cy + 2.00 * D1, D1 * .46, D1 * .09), F("#7A6454", .28));
    boneco(C, ch, p, cx, cy, D1);
    label(exps[i], cx, 1230, 19, "#6B5860");
  }

  // Flatten RGBA Canvas onto RGB Img and save JPEG
  Img out(W, H, 3);
  for (size_t j = 0; j < size_t(W) * H; j++) {
    for (int k = 0; k < 3; k++) out.p[j * 3 + k] = limita(C.px[j * 4 + k], 0.f, 1.f);
  }
  grava_imagem("elenco_kerala.jpg", out, 2);
  printf("OK: wrote elenco_kerala.jpg (%dx%d)\n", W, H);
  return 0;
}
