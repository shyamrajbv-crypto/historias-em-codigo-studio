// plano.hpp : 15 scenes (O hook + A-N), 96.0s (NQ = 2879), grounded Scene A + voice-synced cuts!
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"

const int NQ = 2909;

inline vector<Clipe> cenas() {
  const Tons dia{.csombra = "#44365C", .esc = "#68629E", .luz = "#FFECC2", .ar = {"#D2E4F4", 30, 320, .38}, .florada = .24, .vinheta = .20};
  const Tons por{.csombra = "#5C2A50", .esc = "#864E8E", .luz = "#FFD092", .ar = {"#EDA480", 24, 280, .44}, .florada = .26, .vinheta = .24};
  const Tons sala{.csombra = "#42244A", .esc = "#6A4E86", .luz = "#FFE0AA", .ar = {"#D8BFA8", 18, 65, .20}, .florada = .22, .vinheta = .28};
  const Tons cripta_t{.csombra = "#222448", .esc = "#4A5292", .luz = "#FFD898", .ar = {"#4454A8", 12, 55, .36}, .florada = .28, .vinheta = .30};
  const Tons ouro_t{.csombra = "#3C2038", .esc = "#704870", .luz = "#FFE89A", .ar = {"#C8A068", 14, 58, .24}, .florada = .52, .vinheta = .26};

  return {
    // O (NEW HOOK): Host leans in & asks "Did you know this about Padmanabhaswamy Temple in Kerala?"
    {.nome = "O", .q0 = 0, .q1 = 130,
     .cam = {{0, {-.68, -2.65, 1.18}, {-.05, 1.25, 1.55}, 1070},
             {62, {-.10, -2.20, 1.22}, {.0, 4.5, 2.25}, 1190},
             {130, {.48, -3.15, 1.50}, {.0, 11.5, 3.65}, 1080}},
     .sol = SOL_KER, .tons = dia, .treme = {{12, .016, 4}}, .fo = {{0, 3.2}, {62, 3.1}, {130, 6.5}}, .mundo = lugar_O, .cena = cena_O},

    // A: Grounded eye-level hero framing past solidly-planted Sundararajan to the East Gopuram
    {.nome = "A", .q0 = 110, .q1 = 296,
     .cam = {{110, {-.85, -2.95, 1.18}, {.0, 1.45, 1.38}, 1080},
             {202, {-.10, -3.45, 1.35}, {.0, 5.5, 2.35}, 1140},
             {296, {.68, -4.15, 1.68}, {.0, 14.0, 4.15}, 1060}},
     .sol = SOL_KER, .tons = dia, .treme = {{134, .018, 4}}, .fo = {{110, 3.6}, {172, 4.2}, {266, 9.5}}, .mundo = lugar_A, .cena = cena_A},

    // B: Low skimming crane pullback & rise over Padmatheertham ghat lamps toward the gilded spire
    {.nome = "B", .q0 = 276, .q1 = 438,
     .cam = {{276, {-.9, -1.8, .92}, {.0, 17.5, 4.2}, 1220},
             {356, {.25, -3.4, 2.25}, {.0, 18.8, 6.9}, 1060},
             {438, {.95, -5.2, 3.65}, {.0, 19.6, 8.2}, 960}},
     .sol = SOL_POR, .tons = por, .fo = {{276, 14.0}, {326, 20.0}, {408, 23.0}}, .mundo = lugar_B, .cena = cena_B},

    // C: Harbor dolly push-in from wide spice port (warehouse + ships) onto Travancore Royal
    {.nome = "C", .q0 = 418, .q1 = 582,
     .cam = {{418, {-2.6, -4.6, 2.35}, {-.4, 3.8, 1.55}, 980},
             {500, {-.35, -3.0, 1.25}, {.0, 1.25, 1.35}, 1180},
             {582, {.45, -2.05, .98}, {.0, 1.10, 1.40}, 1340}},
     .sol = SOL_KER, .tons = dia, .treme = {{470, .018, 4}}, .fo = {{418, 6.5}, {470, 4.1}, {552, 3.1}}, .mundo = lugar_C, .cena = cena_C},

    // D: High-angle crane descent directly onto the opening royal treasury chest
    {.nome = "D", .q0 = 562, .q1 = 729,
     .cam = {{562, {1.45, -3.4, 2.55}, {-.10, 1.45, 1.15}, 1060},
             {645, {.35, -2.4, 1.32}, {.05, 1.35, .98}, 1260},
             {729, {-.25, -1.85, .86}, {.15, 1.42, .85}, 1360}},
     .sol = {-.35, .55, -.75}, .tons = sala, .fo = {{562, 4.9}, {615, 3.6}, {699, 3.2}}, .mundo = lugar_D, .cena = cena_D},

    // E: Over-the-shoulder push framing Sundararajan + Judge cleanly, then two-shot pull
    {.nome = "E", .q0 = 709, .q1 = 928,
     .cam = {{709, {-1.45, -2.05, 1.42}, {.10, 1.12, 1.25}, 1180},
             {818, {-.35, -2.55, 1.08}, {.12, 1.10, 1.32}, 1260},
             {928, {-.10, -3.35, 1.55}, {.0, 1.05, 1.35}, 1120}},
     .sol = {-.35, .55, -.75}, .tons = sala, .fo = {{709, 3.3}, {788, 3.4}, {898, 4.2}}, .mundo = lugar_E, .cena = cena_E},

    // F: Ominous slow descending corridor dolly-in down granite stairs toward sealed vaults A–F
    {.nome = "F", .q0 = 908, .q1 = 1097,
     .cam = {{908, {.0, -4.45, 2.35}, {.0, 3.2, 1.55}, 1020},
             {1002, {-.35, -3.05, 1.35}, {.0, 3.4, 1.65}, 1180},
             {1097, {.28, -2.05, .92}, {.0, 3.65, 1.85}, 1320}},
     .sol = {-.3, .5, -.8}, .tons = cripta_t, .fo = {{908, 6.2}, {972, 4.8}, {1067, 4.2}}, .mundo = lugar_F, .cena = cena_F},

    // G: Fast whip push-in zoom + dramatic tilt on "they froze!" in Vault A
    {.nome = "G", .q0 = 1077, .q1 = 1182,
     .cam = {{1077, {.85, -3.65, 1.75}, {.0, 1.8, 1.35}, 1060},
             {1136, {.0, -2.05, .86}, {.0, 2.1, 1.15}, 1380},
             {1182, {-.45, -2.35, 1.15}, {.0, 2.4, 1.38}, 1260}},
     .sol = {-.3, .5, -.8}, .tons = ouro_t, .treme = {{1146, .042, 7}}, .fo = {{1077, 4.6}, {1106, 3.6}, {1152, 4.2}}, .mundo = lugar_G, .cena = cena_G},

    // H: Heroic low-angle crane orbit sweeping UP from floor coin stacks around the golden idol
    {.nome = "H", .q0 = 1162, .q1 = 1399,
     .cam = {{1162, {-1.65, -2.05, .72}, {.0, 2.35, 1.25}, 1180},
             {1280, {.0, -3.15, 1.32}, {.0, 2.65, 1.55}, 1160},
             {1399, {1.75, -2.55, 2.12}, {.0, 2.65, 1.48}, 1200}},
     .sol = {-.3, .5, -.8}, .tons = ouro_t, .treme = {{1198, .022, 5}}, .fo = {{1162, 3.8}, {1250, 4.8}, {1369, 4.6}}, .mundo = lugar_H, .cena = cena_H},

    // I: Tight hero reaction -> epic soaring aerial pullback revealing entire temple complex & skyline!
    {.nome = "I", .q0 = 1379, .q1 = 1679,
     .cam = {{1379, {-.35, -2.25, .95}, {.0, .95, 1.25}, 1280},
             {1518, {.25, -3.65, 1.65}, {.0, 8.5, 3.55}, 1120},
             {1679, {1.25, -6.45, 3.65}, {.0, 17.5, 6.25}, 960}},
     .sol = SOL_KER, .tons = dia, .treme = {{1468, .034, 6}}, .fo = {{1379, 3.2}, {1488, 4.5}, {1649, 12.0}}, .mundo = lugar_I, .cena = cena_I},

    // J: Creeping low-angle push-in tilting UP at the towering twin-cobra hood of Vault B!
    {.nome = "J", .q0 = 1659, .q1 = 1936,
     .cam = {{1659, {-.45, -3.65, 1.15}, {.0, 3.25, 1.35}, 1080},
             {1798, {.18, -2.45, .82}, {.0, 3.25, 1.95}, 1260},
             {1936, {.05, -1.75, 1.35}, {.0, 3.25, 2.38}, 1360}},
     .sol = {-.3, .5, -.8}, .tons = cripta_t, .treme = {{1742, .030, 6}}, .fo = {{1659, 5.2}, {1768, 4.8}, {1906, 4.6}}, .mundo = lugar_J, .cena = cena_J},

    // K: Confrontational diagonal cross-push across the open-air royal palace veranda
    {.nome = "K", .q0 = 1916, .q1 = 2121,
     .cam = {{1916, {-2.15, -1.95, 1.45}, {.45, 1.05, 1.25}, 1220},
             {2018, {.0, -2.65, 1.05}, {.0, 1.05, 1.32}, 1300},
             {2121, {1.85, -2.15, 1.52}, {-.45, 1.05, 1.25}, 1240}},
     .sol = {-.35, .55, -.75}, .tons = por, .treme = {{1988, .024, 5}}, .fo = {{1916, 3.5}, {1988, 3.7}, {2091, 3.6}}, .mundo = lugar_K, .cena = cena_K},

    // L: High-angle descent into tight dramatic close-up on the CAG Auditor & 1990/2002 file
    {.nome = "L", .q0 = 2101, .q1 = 2448,
     .cam = {{2101, {1.35, -3.55, 2.25}, {-.25, 1.15, 1.22}, 1060},
             {2275, {-.15, -2.35, 1.18}, {-.25, .95, 1.32}, 1280},
             {2448, {-.45, -1.85, 1.02}, {-.22, .92, 1.38}, 1380}},
     .sol = {-.35, .55, -.75}, .tons = sala, .fo = {{2101, 4.9}, {2245, 3.4}, {2418, 2.9}}, .mundo = lugar_L, .cena = cena_L},

    // M: Heroic low-angle rise toward Judge's gavel -> formal wide pullback revealing all three parties!
    {.nome = "M", .q0 = 2428, .q1 = 2643,
     .cam = {{2428, {.0, -2.05, .82}, {.0, 1.05, 1.42}, 1340},
             {2512, {.22, -2.35, 1.15}, {.0, 1.05, 1.35}, 1260},
             {2643, {-.35, -4.15, 2.05}, {.0, 1.35, 1.45}, 1040}},
     .sol = {-.35, .55, -.75}, .tons = sala, .treme = {{2510, .040, 6}}, .fo = {{2428, 3.1}, {2482, 3.4}, {2613, 5.2}}, .mundo = lugar_M, .cena = cena_M},

    // N: Intimate seal close-up -> slow haunting crane pullback & rise into the cool dark stone corridor
    {.nome = "N", .q0 = 2623, .q1 = 2908,
     .cam = {{2623, {.0, -1.65, 1.28}, {.0, 3.25, 1.95}, 1360},
             {2765, {-.35, -3.15, 1.55}, {.0, 3.25, 1.80}, 1180},
             {2908, {.65, -4.95, 2.65}, {.0, 3.25, 1.75}, 980}},
     .sol = {-.3, .5, -.8}, .tons = cripta_t, .fo = {{2623, 4.4}, {2735, 5.4}, {2878, 7.2}}, .mundo = lugar_N, .cena = cena_N},
  };
}

inline vector<Emenda> trocas() {
  return {
    {"O", "A",   120,  1,  0, "poste"},
    {"A", "B",  286, -1,  0, "coluna"},
    {"B", "C",  428,  1,  0, "tronco"},
    {"C", "D",  572, -1,  0, "caixotes"},
    {"D", "E",  719,  1,  0, "cortina"},
    {"E", "F",  918,  0,  1, "tijolo"},
    {"F", "G", 1087,  1,  0, "coluna"},
    {"G", "H", 1172, -1,  0, "caixotes"},
    {"H", "I", 1389,  0, -1, "viga"},
    {"I", "J", 1669,  0,  1, "tijolo"},
    {"J", "K", 1926, -1,  0, "cortina"},
    {"K", "L", 2111,  1,  0, "coluna"},
    {"L", "M", 2438, -1,  0, "cortina"},
    {"M", "N", 2633,  0,  1, "tijolo"},
  };
}
