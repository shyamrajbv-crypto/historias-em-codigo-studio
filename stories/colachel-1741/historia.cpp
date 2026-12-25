// historia.cpp : The Battle of Colachel (1741) — How Kerala's Travancore Kingdom Beat the Dutch & Hired Their Officer
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"

Historia historia() {
  // King Marthanda Varma: royal crimson & gold Travancore attire (stands out against green palms & blue sea!)
  EL()["king"] = Personagem(personagem("dumont"))
      .cabelo("#2A1B16", "#180F0C")
      .comBigode("#261814", 1.15, "guidao")
      .veste(casaca_v({"#F25444", "#C82824", "#981B1D", "#5E1012"}, "#FFE074"))
      .usa("cartola");

  // Dutch Governor Gustaaf Willem van Imhoff: deep royal indigo/navy + pompous mustache
  EL()["dutch"] = Personagem(personagem("juiz"))
      .cabelo("#6A6068", "#484048")
      .comBigode("#D8D4D8", 1.18, "morsa")
      .veste(casaca({"#5B7ED6", "#3252A8", "#223A7E", "#12204C"}, "#FF9E3D"))
      .usa("aba");

  // Eustachius De Lannoy BEFORE capture (Dutch steel-blue & orange sash)
  EL()["delannoy_d"] = Personagem(personagem("leitor"))
      .cabelo("#8E6436", "#5E4020")
      .comBigode("#744E28", .95, "escova")
      .veste(unif({"#6B9AE8", "#3464C2", "#244894", "#142A5E"}, "#FFE8C4", "#D87A2A"))
      .usa("coco2");

  // Eustachius De Lannoy AFTER being hired as Valiya Kappithan (switches to royal crimson-gold Travancore uniform!)
  EL()["delannoy_k"] = Personagem(EL()["delannoy_d"])
      .veste(unif({"#F4644E", "#CC2E28", "#9C1E1E", "#621012"}, "#FFE684", "#C88E24"))
      .usa("slouch");

  // Travancore & Dutch soldiers
  EL()["sold_t"] = Personagem(personagem("sold"))
      .veste(unif({"#6AC878", "#34944C", "#24703A", "#164824"}, "#FFE4A0", "#9E5E24"))
      .usa("panama");
  EL()["sold_d"] = Personagem(personagem("sold2"))
      .veste(unif({"#6884B8", "#3E5A94", "#2C4270", "#1A2846"}, "#E8EDF4", "#6C4A2C"))
      .usa("aba");

  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
