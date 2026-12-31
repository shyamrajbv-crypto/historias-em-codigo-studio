// elenco_sheet.cpp : Clean reference-style Brooklyn Bridge cast sheet (top row only!)
#include "personagens_brooklyn.hpp"

int main() {
  PASTA_SKILL() = getenv("SKILL") ? fs::path(getenv("SKILL")) : fs::path("engine");
  brooklyn::registra_elenco_brooklyn();

  const int W = 1800, H = 740;
  Canvas C(W, H);
  C.drawRect(0, 0, W, H, F("#EDE4D2"));

  const Fonte& f = fonte_legenda();
  auto label = [&](const string& txt, double x, double y, double sz, const string& col = "#38282E") {
    double w = f.largura(txt, sz);
    C.drawPath(f.texto(txt, x - w / 2, y, sz), F(col));
  };

  label("BROOKLYN BRIDGE CAST (1869–1883) — EMILY WARREN ROEBLING", W / 2., 76, 34, "#2E2028");

  struct Entry { const char* id; const char* role; const char* sub; };
  const vector<Entry> cast = {
    {"emily",   "emily",   "Emily Warren Roebling (Hero)"},
    {"wash",    "wash",    "Washington Roebling (Chief Eng.)"},
    {"john",    "john",    "John A. Roebling (Designer)"},
    {"worker",  "worker",  "Bridge Ironworker / Caisson"},
    {"skeptic", "skeptic", "City Official / Skeptic"},
  };

  const double D1 = 158;
  for (size_t i = 0; i < cast.size(); i++) {
    double cx = 220 + i * 340;
    double cy = 345;
    const Personagem& ch = personagem(cast[i].id);
    Pose p;
    p.cara = Cara("neutro").r;
    boneco(C, ch, p, cx, cy, D1);
    label(cast[i].role, cx, 622, 22, "#2E2028");
    label(cast[i].sub, cx, 650, 15, "#6B5860");
  }

  Img out(W, H, 3);
  for (size_t j = 0; j < size_t(W) * H; j++) {
    for (int k = 0; k < 3; k++) out.p[j * 3 + k] = limita(C.px[j * 4 + k], 0.f, 1.f);
  }
  grava_imagem("elenco_brooklyn.jpg", out, 2);
  printf("OK: wrote elenco_brooklyn.jpg (%dx%d)\n", W, H);
  return 0;
}
