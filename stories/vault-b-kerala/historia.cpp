// historia.cpp : The Secret of Vault B — Sree Padmanabhaswamy Temple, Kerala (2011)
#include "historia.hpp"
#include "personagens_kerala.hpp"
#include "plano.hpp"
#include "som.hpp"

Historia historia() {
  // Register all 7 custom authentic Kerala characters (approved cast sheet!)
  kerala::registra_elenco_kerala();
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
