// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Functione7b3c0, timeGetDevCaps: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Functione7b3c0, TimerCaps_e7b3c0, TimerHooks_e7b3c0, allocFunction, freeFunction, periodMin, periodMax, g_timerReady327f7f0, Functionea9b00, Functionea9ae0, Functionea9d20, Functione7b4f0, a_hooks, a_allocFunction, a_freeFunction, a_caps, a_size, a_period, period, caps: GUESS(low); starts the timer system with the caller's allocator
#pragma once

#include "FreeFunction_e7b320.h"

struct TimerHooks_e7b3c0 {
    void* allocFunction;  // 00
    void* freeFunction;   // 08
};

std::int32_t Functione7b3c0(TimerHooks_e7b3c0* a_hooks);  // compared: 0xe7b3c0
