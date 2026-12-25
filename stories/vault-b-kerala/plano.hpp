// plano.hpp : 15 scenes (O hook + A-N), 96.0s (NQ = 2879), grounded Scene A + voice-synced cuts!
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"

const int NQ = 2879;

inline vector<Clipe> cenas() {
  const Tons dia{.csombra = "#44365C", .esc = "#68629E", .luz = "#FFECC2", .ar = {"#D2E4F4", 30, 320, .38}, .florada = .24, .vinheta = .20};
  const Tons por{.csombra = "#5C2A50", .esc = "#864E8E", .luz = "#FFD092", .ar = {"#EDA480", 24, 280, .44}, .florada = .26, .vinheta = .24};
  const Tons sala{.csombra = "#42244A", .esc = "#6A4E86", .luz = "#FFE0AA", .ar = {"#D8BFA8", 18, 65, .20}, .florada = .22, .vinheta = .28};
  const Tons cripta_t{.csombra = "#222448", .esc = "#4A5292", .luz = "#FFD898", .ar = {"#4454A8", 12, 55, .36}, .florada = .28, .vinheta = .30};
  const Tons ouro_t{.csombra = "#3C2038", .esc = "#704870", .luz = "#FFE89A", .ar = {"#C8A068", 14, 58, .24}, .florada = .52, .vinheta = .26};

  return {
    // O (NEW HOOK): Host leans in & asks "Did you know this about Padmanabhaswamy Temple in Kerala?"
    {.nome = "O", .q0 = 0, .q1 = 100,
     .cam = {{0, {-.65, -2.65, 1.18}, {-.05, 1.25, 1.55}, 1080},
             {48, {-.12, -2.25, 1.22}, {.0, 4.5, 2.25}, 1180},
             {100, {.42, -3.05, 1.48}, {.0, 11.5, 3.65}, 1080}},
     .sol = SOL_KER, .tons = dia, .treme = {{12, .016, 4}}, .fo = {{0, 3.2}, {48, 3.1}, {100, 6.5}}, .mundo = lugar_O, .cena = cena_O},

    // A: Grounded eye-level hero framing past solidly-planted Sundararajan to the East Gopuram
    {.nome = "A", .q0 = 80, .q1 = 266,
     .cam = {{80, {-.85, -2.95, 1.18}, {.0, 1.45, 1.38}, 1080},
             {172, {-.10, -3.45, 1.35}, {.0, 5.5, 2.35}, 1140},
             {266, {.68, -4.15, 1.68}, {.0, 14.0, 4.15}, 1060}},
     .sol = SOL_KER, .tons = dia, .treme = {{104, .018, 4}}, .fo = {{80, 3.6}, {172, 4.2}, {266, 9.5}}, .mundo = lugar_A, .cena = cena_A},

    // B: Low skimming crane pullback & rise over Padmatheertham ghat lamps toward the gilded spire
    {.nome = "B", .q0 = 246, .q1 = 408,
     .cam = {{246, {-.9, -1.8, .92}, {.0, 17.5, 4.2}, 1220},
             {326, {.25, -3.4, 2.25}, {.0, 18.8, 6.9}, 1060},
             {408, {.95, -5.2, 3.65}, {.0, 19.6, 8.2}, 960}},
     .sol = SOL_POR, .tons = por, .fo = {{246, 14.0}, {326, 20.0}, {408, 23.0}}, .mundo = lugar_B, .cena = cena_B},

    // C: Harbor dolly push-in from wide spice port (warehouse + ships) onto Travancore Royal
    {.nome = "C", .q0 = 388, .q1 = 552,
     .cam = {{388, {-2.6, -4.6, 2.35}, {-.4, 3.8, 1.55}, 980},
             {470, {-.35, -3.0, 1.25}, {.0, 1.25, 1.35}, 1180},
             {552, {.45, -2.05, .98}, {.0, 1.10, 1.40}, 1340}},
     .sol = SOL_KER, .tons = dia, .treme = {{440, .018, 4}}, .fo = {{388, 6.5}, {470, 4.1}, {552, 3.1}}, .mundo = lugar_C, .cena = cena_C},

    // D: High-angle crane descent directly onto the opening royal treasury chest
    {.nome = "D", .q0 = 532, .q1 = 699,
     .cam = {{532, {1.45, -3.4, 2.55}, {-.10, 1.45, 1.15}, 1060},
             {615, {.35, -2.4, 1.32}, {.05, 1.35, .98}, 1260},
             {699, {-.25, -1.85, .86}, {.15, 1.42, .85}, 1360}},
     .sol = {-.35, .55, -.75}, .tons = sala, .fo = {{532, 4.9}, {615, 3.6}, {699, 3.2}}, .mundo = lugar_D, .cena = cena_D},

    // E: Over-the-shoulder push framing Sundararajan + Judge cleanly, then two-shot pull
    {.nome = "E", .q0 = 679, .q1 = 898,
     .cam = {{679, {-1.45, -2.05, 1.42}, {.10, 1.12, 1.25}, 1180},
             {788, {-.35, -2.55, 1.08}, {.12, 1.10, 1.32}, 1260},
             {898, {-.10, -3.35, 1.55}, {.0, 1.05, 1.35}, 1120}},
     .sol = {-.35, .55, -.75}, .tons = sala, .fo = {{679, 3.3}, {788, 3.4}, {898, 4.2}}, .mundo = lugar_E, .cena = cena_E},

    // F: Ominous slow descending corridor dolly-in down granite stairs toward sealed vaults A–F
    {.nome = "F", .q0 = 878, .q1 = 1067,
     .cam = {{878, {.0, -4.45, 2.35}, {.0, 3.2, 1.55}, 1020},
             {972, {-.35, -3.05, 1.35}, {.0, 3.4, 1.65}, 1180},
             {1067, {.28, -2.05, .92}, {.0, 3.65, 1.85}, 1320}},
     .sol = {-.3, .5, -.8}, .tons = cripta_t, .fo = {{878, 6.2}, {972, 4.8}, {1067, 4.2}}, .mundo = lugar_F, .cena = cena_F},

    // G: Fast whip push-in zoom + dramatic tilt on "they froze!" in Vault A
    {.nome = "G", .q0 = 1047, .q1 = 1152,
     .cam = {{1047, {.85, -3.65, 1.75}, {.0, 1.8, 1.35}, 1060},
             {1106, {.0, -2.05, .86}, {.0, 2.1, 1.15}, 1380},
             {1152, {-.45, -2.35, 1.15}, {.0, 2.4, 1.38}, 1260}},
     .sol = {-.3, .5, -.8}, .tons = ouro_t, .treme = {{1116, .042, 7}}, .fo = {{1047, 4.6}, {1106, 3.6}, {1152, 4.2}}, .mundo = lugar_G, .cena = cena_G},

    // H: Heroic low-angle crane orbit sweeping UP from floor coin stacks around the golden idol
    {.nome = "H", .q0 = 1132, .q1 = 1369,
     .cam = {{1132, {-1.65, -2.05, .72}, {.0, 2.35, 1.25}, 1180},
             {1250, {.0, -3.15, 1.32}, {.0, 2.65, 1.55}, 1160},
             {1369, {1.75, -2.55, 2.12}, {.0, 2.65, 1.48}, 1200}},
     .sol = {-.3, .5, -.8}, .tons = ouro_t, .treme = {{1168, .022, 5}}, .fo = {{1132, 3.8}, {1250, 4.8}, {1369, 4.6}}, .mundo = lugar_H, .cena = cena_H},

    // I: Tight hero reaction -> epic soaring aerial pullback revealing entire temple complex & skyline!
    {.nome = "I", .q0 = 1349, .q1 = 1649,
     .cam = {{1349, {-.35, -2.25, .95}, {.0, .95, 1.25}, 1280},
             {1488, {.25, -3.65, 1.65}, {.0, 8.5, 3.55}, 1120},
             {1649, {1.25, -6.45, 3.65}, {.0, 17.5, 6.25}, 960}},
     .sol = SOL_KER, .tons = dia, .treme = {{1438, .034, 6}}, .fo = {{1349, 3.2}, {1488, 4.5}, {1649, 12.0}}, .mundo = lugar_I, .cena = cena_I},

    // J: Creeping low-angle push-in tilting UP at the towering twin-cobra hood of Vault B!
    {.nome = "J", .q0 = 1629, .q1 = 1906,
     .cam = {{1629, {-.45, -3.65, 1.15}, {.0, 3.25, 1.35}, 1080},
             {1768, {.18, -2.45, .82}, {.0, 3.25, 1.95}, 1260},
             {1906, {.05, -1.75, 1.35}, {.0, 3.25, 2.38}, 1360}},
     .sol = {-.3, .5, -.8}, .tons = cripta_t, .treme = {{1712, .030, 6}}, .fo = {{1629, 5.2}, {1768, 4.8}, {1906, 4.6}}, .mundo = lugar_J, .cena = cena_J},

    // K: Confrontational diagonal cross-push across the open-air royal palace veranda
    {.nome = "K", .q0 = 1886, .q1 = 2091,
     .cam = {{1886, {-2.15, -1.95, 1.45}, {.45, 1.05, 1.25}, 1220},
             {1988, {.0, -2.65, 1.05}, {.0, 1.05, 1.32}, 1300},
             {2091, {1.85, -2.15, 1.52}, {-.45, 1.05, 1.25}, 1240}},
     .sol = {-.35, .55, -.75}, .tons = por, .treme = {{1958, .024, 5}}, .fo = {{1886, 3.5}, {1988, 3.7}, {2091, 3.6}}, .mundo = lugar_K, .cena = cena_K},

    // L: High-angle descent into tight dramatic close-up on the CAG Auditor & 1990/2002 file
    {.nome = "L", .q0 = 2071, .q1 = 2418,
     .cam = {{2071, {1.35, -3.55, 2.25}, {-.25, 1.15, 1.22}, 1060},
             {2245, {-.15, -2.35, 1.18}, {-.25, .95, 1.32}, 1280},
             {2418, {-.45, -1.85, 1.02}, {-.22, .92, 1.38}, 1380}},
     .sol = {-.35, .55, -.75}, .tons = sala, .fo = {{2071, 4.9}, {2245, 3.4}, {2418, 2.9}}, .mundo = lugar_L, .cena = cena_L},

    // M: Heroic low-angle rise toward Judge's gavel -> formal wide pullback revealing all three parties!
    {.nome = "M", .q0 = 2398, .q1 = 2613,
     .cam = {{2398, {.0, -2.05, .82}, {.0, 1.05, 1.42}, 1340},
             {2482, {.22, -2.35, 1.15}, {.0, 1.05, 1.35}, 1260},
             {2613, {-.35, -4.15, 2.05}, {.0, 1.35, 1.45}, 1040}},
     .sol = {-.35, .55, -.75}, .tons = sala, .treme = {{2480, .040, 6}}, .fo = {{2398, 3.1}, {2482, 3.4}, {2613, 5.2}}, .mundo = lugar_M, .cena = cena_M},

    // N: Intimate seal close-up -> slow haunting crane pullback & rise into the cool dark stone corridor
    {.nome = "N", .q0 = 2593, .q1 = 2878,
     .cam = {{2593, {.0, -1.65, 1.28}, {.0, 3.25, 1.95}, 1360},
             {2735, {-.35, -3.15, 1.55}, {.0, 3.25, 1.80}, 1180},
             {2878, {.65, -4.95, 2.65}, {.0, 3.25, 1.75}, 980}},
     .sol = {-.3, .5, -.8}, .tons = cripta_t, .fo = {{2593, 4.4}, {2735, 5.4}, {2878, 7.2}}, .mundo = lugar_N, .cena = cena_N},
  };
}

inline vector<Emenda> trocas() {
  return {
    {"O", "A",   90,  1,  0, "poste"},
    {"A", "B",  256, -1,  0, "coluna"},
    {"B", "C",  398,  1,  0, "tronco"},
    {"C", "D",  542, -1,  0, "caixotes"},
    {"D", "E",  689,  1,  0, "cortina"},
    {"E", "F",  888,  0,  1, "tijolo"},
    {"F", "G", 1057,  1,  0, "coluna"},
    {"G", "H", 1142, -1,  0, "caixotes"},
    {"H", "I", 1359,  0, -1, "viga"},
    {"I", "J", 1639,  0,  1, "tijolo"},
    {"J", "K", 1896, -1,  0, "cortina"},
    {"K", "L", 2081,  1,  0, "coluna"},
    {"L", "M", 2408, -1,  0, "cortina"},
    {"M", "N", 2603,  0,  1, "tijolo"},
  };
}
