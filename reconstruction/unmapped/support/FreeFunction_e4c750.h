// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione4c750, Optionse4c750, Inpute4c750, Modifiere4c750, Calculatione4c750, unknown, gap, factor, flags, amount, multiplier, options, input, modifier, g_divisore4c750: GUESS(low)
#pragma once

struct Optionse4c750 {
    char unknown[0x1c2];
    unsigned short factor;
    char gap[4];
    unsigned char flags;
};

struct Inpute4c750 {
    char unknown[0x3e];
    unsigned short amount;
};

struct Modifiere4c750 {
    char unknown[0x20];
    float multiplier;
};

struct Calculatione4c750 {
    Optionse4c750* options;
    char unknown[0x140];
    Inpute4c750* input;
    char gap[8];
    Modifiere4c750* modifier;
};

extern "C" const float g_divisore4c750;

float Functione4c750(const Calculatione4c750* data);  // compared: 0xe4c750
