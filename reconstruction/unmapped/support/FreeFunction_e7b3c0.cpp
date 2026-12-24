// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Functione7b3c0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe7b3c0 Functione7b3c0
// CI hash: 0xe7b3c0 ?Functione7b3c0@@YAHPEAUTimerHooks_e7b3c0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_2_o2.cpp:763
// Adapted bodies: Functione7b3c0.
// CrashLogger lists 0xe7b3c0 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "FreeFunction_e7b3c0.h"

// Installs the given allocator pair, raises the timer resolution and starts the library.
std::int32_t Functione7b3c0(TimerHooks_e7b3c0* a_hooks)
{
    if (g_timerReady327f7f0)
        return 0;
    if (!a_hooks || !a_hooks->freeFunction || !a_hooks->allocFunction)
        return 0x80920001;
    Functionea9b00(a_hooks->allocFunction);
    Functionea9ae0(a_hooks->freeFunction);
    std::uint32_t period = 1;
    TimerCaps_e7b320 caps;
    if (timeGetDevCaps(&caps, 8) == 0 && caps.periodMin > period)
        period = caps.periodMin;
    Functionea9d20(period);
    if (!Functione7b4f0())
        return 0x809200ff;
    g_timerReady327f7f0 = true;
    return 0;
}
