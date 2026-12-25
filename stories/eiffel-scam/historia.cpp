// historia.cpp : Victor Lustig — The Man Who Sold the Eiffel Tower (1925)
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"

Historia historia() {
  // Protagonist: crimson red tailcoat + top hat + handlebar mustache (unique vs cream/blue/gold Paris backdrop)
  EL()["lustig"] = Personagem(personagem("magn"))
      .cabelo("#3A241E", "#221410")
      .comBigode("#2E1C18", 1.12, "guidao")
      .veste(casaca_v({"#EE524C", "#C82A2A", "#9E1E22", "#621014"}, "#FFF5E2"))
      .usa("cartola");

  // Mark (André Poisson): emerald-teal suit + bowler hat
  EL()["poisson"] = Personagem(personagem("leitor"))
      .cabelo("#6A4E34", "#44301E")
      .comBigode("#583E28", .95, "escova")
      .veste(terno({"#4CC4A8", "#1E9880", "#167664", "#0C483E"}))
      .usa("coco");

  // Scrap metal dealers
  EL()["d1"] = Personagem(personagem("magn"))
      .veste(terno({"#6884C4", "#425E9C", "#304678", "#1C2A4C"}))
      .usa("coco2");
  EL()["d2"] = Personagem(personagem("juiz2"))
      .veste(terno({"#9872B8", "#6C4890", "#523670", "#342048"}))
      .usa("palheta");

  // French gendarme in navy blue so crimson stays 100% exclusive to Lustig
  EL()["guarda"] = Personagem(personagem("guarda"))
      .veste(farda({"#5A7DC8", "#34549E", "#243C76", "#16244A"}, "#1E2E58", "#7A9CE0"));

  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
