// historia.cpp : The Secret of Vault B — Sree Padmanabhaswamy Temple, Kerala (2011)
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"

Historia historia() {
  // T. P. Sundararajan (retired IPS officer): crisp teal-emerald suit + silver hair
  EL()["sundar"] = Personagem(personagem("leitor"))
      .cabelo("#D8D4D8", "#9E9AA4")
      .comBigode("#CFCBD0", .92, "escova")
      .veste(terno({"#4CC4A8", "#1E9880", "#167464", "#0C483E"}))
      .usa("coco2");

  // Committee Lead / Inspector: bright crimson-ruby coat (pops vividly against cool stone vaults & golden temple!)
  EL()["insp"] = Personagem(personagem("magn"))
      .cabelo("#3A241E", "#221410")
      .comBigode("#2E1C18", 1.0, "guidao")
      .veste(casaca_v({"#F05248", "#C8282A", "#9B1D20", "#601014"}, "#FFF4DF"))
      .usa("cartola");

  // Travancore royal custodian: royal indigo-blue & gold trim
  EL()["rei"] = Personagem(personagem("dumont"))
      .cabelo("#4A4448", "#2E2A2E")
      .comBigode("#5E565C", 1.08, "morsa")
      .veste(casaca_v({"#5C82D8", "#3254A8", "#223A7E", "#12204A"}, "#FFD868"))
      .usa("panama");

  // Auditor (CAG): warm sky-blue suit
  EL()["auditor"] = Personagem(personagem("juiz2"))
      .veste(terno({"#6CC4F2", "#3A94D0", "#2872A8", "#16466C"}))
      .usa("coco");

  // Guard / Committee assistant: muted plum-navy
  EL()["guarda"] = Personagem(personagem("guarda"))
      .veste(farda({"#5A7DC8", "#34549E", "#243C76", "#16244A"}, "#1E2E58", "#7A9CE0"));

  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
