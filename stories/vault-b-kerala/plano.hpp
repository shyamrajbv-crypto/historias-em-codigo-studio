// plano.hpp : 15 scenes (O 4s hook + A-N), 97.0s (NQ = 2909)
//   Focus (fo) locked precisely to foreground character distances + balanced florada/luz so faces NEVER blow out!
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"

const int NQ = 2909;

inline vector<Clipe> cenas() {
  const Tons dia{.csombra = "#44365C", .esc = "#68629E", .luz = "#EAD4AC", .ar = {"#D2E4F4", 30, 320, .38}, .florada = .14, .vinheta = .20};
  const Tons por{.csombra = "#5C2A50", .esc = "#864E8E", .luz = "#E8BC82", .ar = {"#EDA480", 24, 280, .44}, .florada = .16, .vinheta = .24};
  const Tons sala{.csombra = "#42244A", .esc = "#6A4E86", .luz = "#E8CA98", .ar = {"#D8BFA8", 18, 65, .20}, .florada = .14, .vinheta = .28};
  const Tons cripta_t{.csombra = "#222448", .esc = "#4A5292", .luz = "#ECC68A", .ar = {"#4454A8", 12, 55, .36}, .florada = .18, .vinheta = .30};
  const Tons ouro_t{.csombra = "#3C2038", .esc = "#704870", .luz = "#ECD08C", .ar = {"#C8A068", 14, 58, .24}, .florada = .26, .vinheta = .26};
  auto df = [](double) { return 5.5; };

  return {
    // O (4.0s HOOK): Host stands planted & asks "Did you know this about Padmanabhaswamy Temple in Kerala?"
    {.nome = "O", .q0 = 0, .q1 = 130,
     .cam = {{0, {-.68, -2.65, 1.18}, {-.05, 1.25, 1.55}, 1070},
             {62, {-.10, -2.20, 1.22}, {.0, 4.5, 2.25}, 1190},
             {130, {.48, -3.15, 1.50}, {.0, 11.5, 3.65}, 1080}},
     .sol = SOL_KER, .tons = dia, .treme = {{12, .016, 4}}, .fo = {{0, 3.37}, {62, 2.88}, {130, 3.90}}, .ab = df, .mundo = lugar_O, .cena = cena_O},

    // A: Grounded eye-level hero framing past solidly-planted Sundararajan to the East Gopuram
    {.nome = "A", .q0 = 110, .q1 = 296,
     .cam = {{110, {-.85, -2.95, 1.18}, {.0, 1.45, 1.38}, 1080},
             {202, {-.10, -3.45, 1.35}, {.0, 5.5, 2.35}, 1140},
             {296, {.68, -4.15, 1.68}, {.0, 14.0, 4.15}, 1060}},
     .sol = SOL_KER, .tons = dia, .treme = {{134, .018, 4}}, .fo = {{110, 3.77}, {202, 4.17}, {296, 4.94}}, .ab = df, .mundo = lugar_A, .cena = cena_A},

    // B: Low skimming crane pullback & rise over Padmatheertham ghat lamps toward the gilded spire
    {.nome = "B", .q0 = 276, .q1 = 438,
     .cam = {{276, {-.9, -1.8, .92}, {.0, 17.5, 4.2}, 1220},
             {356, {.25, -3.4, 2.25}, {.0, 18.8, 6.9}, 1060},
             {438, {.95, -5.2, 3.65}, {.0, 19.6, 8.2}, 960}},
     .sol = SOL_POR, .tons = por, .fo = {{276, 19.0}, {356, 22.0}, {438, 25.0}}, .ab = df, .mundo = lugar_B, .cena = cena_B},

    // C: Harbor dolly push-in from wide spice port (warehouse + ships) onto Travancore Royal
    {.nome = "C", .q0 = 418, .q1 = 582,
     .cam = {{418, {-2.6, -4.6, 2.35}, {-.4, 3.8, 1.55}, 980},
             {500, {-.35, -3.0, 1.25}, {.0, 1.25, 1.35}, 1180},
             {582, {.45, -2.05, .98}, {.0, 1.10, 1.40}, 1340}},
     .sol = SOL_KER, .tons = dia, .treme = {{470, .018, 4}}, .fo = {{418, 6.32}, {500, 4.06}, {582, 3.14}}, .ab = df, .mundo = lugar_C, .cena = cena_C},

    // D: High-angle crane descent directly onto the opening royal treasury chest
    {.nome = "D", .q0 = 562, .q1 = 729,
     .cam = {{562, {1.45, -3.4, 2.55}, {-.10, 1.45, 1.15}, 1060},
             {645, {.35, -2.4, 1.32}, {.05, 1.35, .98}, 1260},
             {729, {-.25, -1.85, .86}, {.15, 1.42, .85}, 1360}},
     .sol = {-.35, .55, -.75}, .tons = sala, .fo = {{562, 5.15}, {645, 3.62}, {729, 2.95}}, .ab = df, .mundo = lugar_D, .cena = cena_D},

    // E: Over-the-shoulder push framing Sundararajan + Judge cleanly, then two-shot pull
    {.nome = "E", .q0 = 709, .q1 = 928,
     .cam = {{709, {-1.45, -2.05, 1.42}, {.10, 1.12, 1.25}, 1180},
             {818, {-.35, -2.55, 1.08}, {.12, 1.10, 1.32}, 1260},
             {928, {-.10, -3.35, 1.55}, {.0, 1.05, 1.35}, 1120}},
     .sol = {-.35, .55, -.75}, .tons = sala, .fo = {{709, 3.15}, {818, 3.60}, {928, 4.40}}, .ab = df, .mundo = lugar_E, .cena = cena_E},

    // F: Ominous slow descending corridor dolly-in down granite stairs toward sealed vaults A–F
    {.nome = "F", .q0 = 908, .q1 = 1097,
     .cam = {{908, {.0, -4.45, 2.35}, {.0, 3.2, 1.55}, 1020},
             {1002, {-.35, -3.05, 1.35}, {.0, 3.4, 1.65}, 1180},
             {1097, {.28, -2.05, .92}, {.0, 3.65, 1.85}, 1320}},
     .sol = {-.3, .5, -.8}, .tons = cripta_t, .fo = {{908, 5.75}, {1002, 4.25}, {1097, 3.30}}, .ab = df, .mundo = lugar_F, .cena = cena_F},

    // G: Fast whip push-in zoom + dramatic tilt on "they froze!" in Vault A
    {.nome = "G", .q0 = 1077, .q1 = 1182,
     .cam = {{1077, {.85, -3.65, 1.75}, {.0, 1.8, 1.35}, 1060},
             {1136, {.0, -2.05, .86}, {.0, 2.1, 1.15}, 1380},
             {1182, {-.45, -2.35, 1.15}, {.0, 2.4, 1.38}, 1260}},
     .sol = {-.3, .5, -.8}, .tons = ouro_t, .treme = {{1146, .042, 7}}, .fo = {{1077, 4.91}, {1136, 3.12}, {1182, 3.32}}, .ab = df, .mundo = lugar_G, .cena = cena_G},

    // H: Heroic low-angle crane orbit sweeping UP from floor coin stacks around the golden idol
    {.nome = "H", .q0 = 1162, .q1 = 1399,
     .cam = {{1162, {-1.65, -2.05, .72}, {.0, 2.35, 1.25}, 1180},
             {1280, {.0, -3.15, 1.32}, {.0, 2.65, 1.55}, 1160},
             {1399, {1.75, -2.55, 2.12}, {.0, 2.65, 1.48}, 1200}},
     .sol = {-.3, .5, -.8}, .tons = ouro_t, .treme = {{1198, .022, 5}}, .fo = {{1162, 3.10}, {1280, 4.25}, {1399, 3.70}}, .ab = df, .mundo = lugar_H, .cena = cena_H},

    // I: Tight hero reaction -> epic soaring aerial pullback revealing entire temple complex & skyline!
    {.nome = "I", .q0 = 1379, .q1 = 1679,
     .cam = {{1379, {-.35, -2.25, .95}, {.0, .95, 1.25}, 1280},
             {1518, {.25, -3.65, 1.65}, {.0, 8.5, 3.55}, 1120},
             {1679, {1.25, -6.45, 3.65}, {.0, 17.5, 6.25}, 960}},
     .sol = SOL_KER, .tons = dia, .treme = {{1468, .034, 6}}, .fo = {{1379, 3.10}, {1518, 4.50}, {1679, 7.77}}, .ab = df, .mundo = lugar_I, .cena = cena_I},

    // J: Creeping low-angle push-in tilting UP at the towering twin-cobra hood of Vault B!
    {.nome = "J", .q0 = 1659, .q1 = 1936,
     .cam = {{1659, {-.45, -3.65, 1.15}, {.0, 3.25, 1.35}, 1080},
             {1798, {.18, -2.45, .82}, {.0, 3.25, 1.95}, 1260},
             {1936, {.05, -1.75, 1.35}, {.0, 3.25, 2.38}, 1360}},
     .sol = {-.3, .5, -.8}, .tons = cripta_t, .treme = {{1742, .030, 6}}, .fo = {{1659, 4.98}, {1798, 3.89}, {1936, 3.16}}, .ab = df, .mundo = lugar_J, .cena = cena_J},

    // K: Confrontational diagonal cross-push across the open-air royal palace veranda
    {.nome = "K", .q0 = 1916, .q1 = 2121,
     .cam = {{1916, {-2.15, -1.95, 1.45}, {.45, 1.05, 1.25}, 1220},
             {2018, {.0, -2.65, 1.05}, {.0, 1.05, 1.32}, 1300},
             {2121, {1.85, -2.15, 1.52}, {-.45, 1.05, 1.25}, 1240}},
     .sol = {-.35, .55, -.75}, .tons = por, .treme = {{1988, .024, 5}}, .fo = {{1916, 3.50}, {2018, 3.70}, {2121, 3.60}}, .ab = df, .mundo = lugar_K, .cena = cena_K},

    // L: High-angle descent into tight dramatic close-up on the CAG Auditor & 1990/2002 file
    {.nome = "L", .q0 = 2101, .q1 = 2448,
     .cam = {{2101, {1.35, -3.55, 2.25}, {-.25, 1.15, 1.22}, 1060},
             {2275, {-.15, -2.35, 1.18}, {-.25, .95, 1.32}, 1280},
             {2448, {-.45, -1.85, 1.02}, {-.22, .92, 1.38}, 1380}},
     .sol = {-.35, .55, -.75}, .tons = sala, .fo = {{2101, 4.86}, {2275, 3.28}, {2448, 2.78}}, .ab = df, .mundo = lugar_L, .cena = cena_L},

    // M: Heroic low-angle rise toward Judge's gavel -> formal wide pullback revealing all three parties!
    {.nome = "M", .q0 = 2428, .q1 = 2643,
     .cam = {{2428, {.0, -2.05, .82}, {.0, 1.05, 1.42}, 1340},
             {2512, {.22, -2.35, 1.15}, {.0, 1.05, 1.35}, 1260},
             {2643, {-.35, -4.15, 2.05}, {.0, 1.35, 1.45}, 1040}},
     .sol = {-.35, .55, -.75}, .tons = sala, .treme = {{2510, .040, 6}}, .fo = {{2428, 3.00}, {2512, 3.30}, {2643, 5.15}}, .ab = df, .mundo = lugar_M, .cena = cena_M},

    // N: Intimate seal close-up -> slow haunting crane pullback & rise into the cool dark stone corridor
    {.nome = "N", .q0 = 2623, .q1 = 2908,
     .cam = {{2623, {.0, -1.65, 1.28}, {.0, 3.25, 1.95}, 1360},
             {2765, {-.35, -3.15, 1.55}, {.0, 3.25, 1.80}, 1180},
             {2908, {.65, -4.95, 2.65}, {.0, 3.25, 1.75}, 980}},
     .sol = {-.3, .5, -.8}, .tons = cripta_t, .fo = {{2623, 2.95}, {2765, 4.45}, {2908, 6.40}}, .ab = df, .mundo = lugar_N, .cena = cena_N},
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
