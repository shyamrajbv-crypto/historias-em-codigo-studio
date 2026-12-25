// plano.hpp : 14 scenes (A-N), 93.9s (NQ = 2818), rich cinematic camera grammar!
//   Every scene has an intentional shot move: low-angle tilts, crane descents, whip push-ins,
//   over-the-shoulder rack pushes, corridor dollies, heroic orbits, and soaring aerial pullbacks!
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"

const int NQ = 2818;

inline vector<Clipe> cenas() {
  const Tons dia{.csombra = "#44365C", .esc = "#68629E", .luz = "#FFECC2", .ar = {"#D2E4F4", 30, 320, .38}, .florada = .24, .vinheta = .20};
  const Tons por{.csombra = "#5C2A50", .esc = "#864E8E", .luz = "#FFD092", .ar = {"#EDA480", 24, 280, .44}, .florada = .26, .vinheta = .24};
  const Tons sala{.csombra = "#42244A", .esc = "#6A4E86", .luz = "#FFE0AA", .ar = {"#D8BFA8", 18, 65, .20}, .florada = .22, .vinheta = .28};
  const Tons cripta_t{.csombra = "#222448", .esc = "#4A5292", .luz = "#FFD898", .ar = {"#4454A8", 12, 55, .36}, .florada = .28, .vinheta = .30};
  const Tons ouro_t{.csombra = "#3C2038", .esc = "#704870", .luz = "#FFE89A", .ar = {"#C8A068", 14, 58, .24}, .florada = .52, .vinheta = .26};

  return {
    // A: Low-angle heroic tilt-up & push-in past Sundararajan toward the 7-tier golden East Gopuram
    {.nome = "A", .q0 = 0, .q1 = 180,
     .cam = {{0, {-.85, -2.15, .72}, {-.1, 1.8, 1.65}, 1020},
             {88, {-.15, -3.15, 1.15}, {.0, 12.0, 4.85}, 1140},
             {180, {.55, -3.85, 2.05}, {.0, 18.0, 6.25}, 1080}},
     .sol = SOL_KER, .tons = dia, .treme = {{22, .018, 4}}, .fo = {{0, 2.8}, {88, 4.5}, {180, 12.0}}, .mundo = lugar_A, .cena = cena_A},

    // B: Low skimming crane pullback & rise over Padmatheertham ghat lamps toward the gilded spire
    {.nome = "B", .q0 = 160, .q1 = 316,
     .cam = {{160, {-.9, -1.8, .92}, {.0, 17.5, 4.2}, 1220},
             {238, {.25, -3.4, 2.25}, {.0, 18.8, 6.9}, 1060},
             {316, {.95, -5.2, 3.65}, {.0, 19.6, 8.2}, 960}},
     .sol = SOL_POR, .tons = por, .fo = {{160, 14.0}, {238, 20.0}, {316, 23.0}}, .mundo = lugar_B, .cena = cena_B},

    // C: Harbor dolly push-in from wide spice port (warehouse + ships) onto Travancore Royal
    {.nome = "C", .q0 = 296, .q1 = 462,
     .cam = {{296, {-2.6, -4.6, 2.35}, {-.4, 3.8, 1.55}, 980},
             {382, {-.35, -3.0, 1.25}, {.0, 1.25, 1.35}, 1180},
             {462, {.45, -2.05, .98}, {.0, 1.10, 1.40}, 1340}},
     .sol = SOL_KER, .tons = dia, .treme = {{350, .018, 4}}, .fo = {{296, 6.5}, {382, 4.1}, {462, 3.1}}, .mundo = lugar_C, .cena = cena_C},

    // D: High-angle crane descent directly onto the opening royal treasury chest
    {.nome = "D", .q0 = 442, .q1 = 610,
     .cam = {{442, {1.45, -3.4, 2.55}, {-.10, 1.45, 1.15}, 1060},
             {525, {.35, -2.4, 1.32}, {.05, 1.35, .98}, 1260},
             {610, {-.25, -1.85, .86}, {.15, 1.42, .85}, 1360}},
     .sol = {-.35, .55, -.75}, .tons = sala, .fo = {{442, 4.9}, {525, 3.6}, {610, 3.2}}, .mundo = lugar_D, .cena = cena_D},

    // E: Over-the-shoulder rack push past Sundararajan onto High Court Judge, then two-shot pull
    {.nome = "E", .q0 = 590, .q1 = 836,
     .cam = {{590, {-1.95, -1.65, 1.42}, {.35, 1.15, 1.25}, 1260},
             {712, {.15, -2.25, 1.05}, {.62, 1.10, 1.32}, 1340},
             {836, {-.15, -3.35, 1.55}, {.0, 1.05, 1.35}, 1120}},
     .sol = {-.35, .55, -.75}, .tons = sala, .fo = {{590, 3.3}, {712, 3.4}, {836, 4.2}}, .mundo = lugar_E, .cena = cena_E},

    // F: Ominous slow descending corridor dolly-in down granite stairs toward sealed vaults A–F
    {.nome = "F", .q0 = 816, .q1 = 1004,
     .cam = {{816, {.0, -4.45, 2.35}, {.0, 3.2, 1.55}, 1020},
             {910, {-.35, -3.05, 1.35}, {.0, 3.4, 1.65}, 1180},
             {1004, {.28, -2.05, .92}, {.0, 3.65, 1.85}, 1320}},
     .sol = {-.3, .5, -.8}, .tons = cripta_t, .fo = {{816, 6.2}, {910, 4.8}, {1004, 4.2}}, .mundo = lugar_F, .cena = cena_F},

    // G: Fast whip push-in zoom + dramatic tilt on "they froze!" in Vault A
    {.nome = "G", .q0 = 984, .q1 = 1090,
     .cam = {{984, {.85, -3.65, 1.75}, {.0, 1.8, 1.35}, 1060},
             {1030, {.0, -2.05, .86}, {.0, 2.1, 1.15}, 1380},
             {1090, {-.45, -2.35, 1.15}, {.0, 2.4, 1.38}, 1260}},
     .sol = {-.3, .5, -.8}, .tons = ouro_t, .treme = {{1028, .042, 7}}, .fo = {{984, 4.6}, {1030, 3.6}, {1090, 4.2}}, .mundo = lugar_G, .cena = cena_G},

    // H: Heroic low-angle crane orbit sweeping UP from floor coin stacks around the golden idol
    {.nome = "H", .q0 = 1070, .q1 = 1306,
     .cam = {{1070, {-1.65, -2.05, .72}, {.0, 2.35, 1.25}, 1180},
             {1188, {.0, -3.15, 1.32}, {.0, 2.65, 1.55}, 1160},
             {1306, {1.75, -2.55, 2.12}, {.0, 2.65, 1.48}, 1200}},
     .sol = {-.3, .5, -.8}, .tons = ouro_t, .treme = {{1105, .022, 5}}, .fo = {{1070, 3.8}, {1188, 4.8}, {1306, 4.6}}, .mundo = lugar_H, .cena = cena_H},

    // I: Tight hero reaction -> epic soaring aerial pullback revealing entire temple complex & skyline!
    {.nome = "I", .q0 = 1286, .q1 = 1586,
     .cam = {{1286, {-.35, -2.25, .95}, {.0, .95, 1.25}, 1280},
             {1425, {.25, -3.65, 1.65}, {.0, 8.5, 3.55}, 1120},
             {1586, {1.25, -6.45, 3.65}, {.0, 17.5, 6.25}, 960}},
     .sol = SOL_KER, .tons = dia, .treme = {{1385, .034, 6}}, .fo = {{1286, 3.2}, {1425, 4.5}, {1586, 12.0}}, .mundo = lugar_I, .cena = cena_I},

    // J: Creeping low-angle push-in tilting UP at the towering twin-cobra hood of Vault B!
    {.nome = "J", .q0 = 1566, .q1 = 1844,
     .cam = {{1566, {-.45, -3.65, 1.15}, {.0, 3.25, 1.35}, 1080},
             {1705, {.18, -2.45, .82}, {.0, 3.25, 1.95}, 1260},
             {1844, {.05, -1.75, 1.35}, {.0, 3.25, 2.38}, 1360}},
     .sol = {-.3, .5, -.8}, .tons = cripta_t, .treme = {{1652, .030, 6}}, .fo = {{1566, 5.2}, {1705, 4.8}, {1844, 4.6}}, .mundo = lugar_J, .cena = cena_J},

    // K: Confrontational diagonal cross-push across the open-air royal palace veranda
    {.nome = "K", .q0 = 1824, .q1 = 2028,
     .cam = {{1824, {-2.15, -1.95, 1.45}, {.45, 1.05, 1.25}, 1220},
             {1925, {.0, -2.65, 1.05}, {.0, 1.05, 1.32}, 1300},
             {2028, {1.85, -2.15, 1.52}, {-.45, 1.05, 1.25}, 1240}},
     .sol = {-.35, .55, -.75}, .tons = por, .treme = {{1898, .024, 5}}, .fo = {{1824, 3.5}, {1925, 3.7}, {2028, 3.6}}, .mundo = lugar_K, .cena = cena_K},

    // L: High-angle descent into tight dramatic close-up on the CAG Auditor & 1990/2002 file
    {.nome = "L", .q0 = 2008, .q1 = 2356,
     .cam = {{2008, {1.35, -3.55, 2.25}, {-.25, 1.15, 1.22}, 1060},
             {2182, {-.15, -2.35, 1.18}, {-.25, .95, 1.32}, 1280},
             {2356, {-.45, -1.85, 1.02}, {-.22, .92, 1.38}, 1380}},
     .sol = {-.35, .55, -.75}, .tons = sala, .fo = {{2008, 4.9}, {2182, 3.4}, {2356, 2.9}}, .mundo = lugar_L, .cena = cena_L},

    // M: Heroic low-angle rise toward Judge's gavel -> formal wide pullback revealing all three parties!
    {.nome = "M", .q0 = 2336, .q1 = 2550,
     .cam = {{2336, {.0, -2.05, .82}, {.0, 1.05, 1.42}, 1340},
             {2418, {.22, -2.35, 1.15}, {.0, 1.05, 1.35}, 1260},
             {2550, {-.35, -4.15, 2.05}, {.0, 1.35, 1.45}, 1040}},
     .sol = {-.35, .55, -.75}, .tons = sala, .treme = {{2415, .040, 6}}, .fo = {{2336, 3.1}, {2418, 3.4}, {2550, 5.2}}, .mundo = lugar_M, .cena = cena_M},

    // N: Intimate seal close-up -> slow haunting crane pullback & rise into the cool dark stone corridor
    {.nome = "N", .q0 = 2530, .q1 = 2817,
     .cam = {{2530, {.0, -1.65, 1.28}, {.0, 3.25, 1.95}, 1360},
             {2675, {-.35, -3.15, 1.55}, {.0, 3.25, 1.80}, 1180},
             {2817, {.65, -4.95, 2.65}, {.0, 3.25, 1.75}, 980}},
     .sol = {-.3, .5, -.8}, .tons = cripta_t, .fo = {{2530, 4.4}, {2675, 5.4}, {2817, 7.2}}, .mundo = lugar_N, .cena = cena_N},
  };
}

inline vector<Emenda> trocas() {
  return {
    {"A", "B",  170,  1,  0, "poste"},
    {"B", "C",  306, -1,  0, "tronco"},
    {"C", "D",  452,  1,  0, "caixotes"},
    {"D", "E",  600, -1,  0, "cortina"},
    {"E", "F",  826,  0,  1, "tijolo"},
    {"F", "G",  994,  1,  0, "coluna"},
    {"G", "H", 1080, -1,  0, "caixotes"},
    {"H", "I", 1296,  0, -1, "viga"},
    {"I", "J", 1576,  0,  1, "tijolo"},
    {"J", "K", 1834, -1,  0, "cortina"},
    {"K", "L", 2018,  1,  0, "coluna"},
    {"L", "M", 2346, -1,  0, "cortina"},
    {"M", "N", 2540,  0,  1, "tijolo"},
  };
}
