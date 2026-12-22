// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona25070, Timera25070, unknown, previous, elapsed, g_timera25070, g_ticksa25070, g_scalea25070: GUESS(low)
#pragma once

#include <cstdint>

struct Timera25070 {
    char unknown[0x980];
    std::uint64_t previous;
    std::uint64_t elapsed;
};

extern "C" Timera25070* g_timera25070;
extern "C" unsigned (*g_ticksa25070)();
extern "C" const float g_scalea25070;

float Functiona25070();  // compared: 0xa25070
