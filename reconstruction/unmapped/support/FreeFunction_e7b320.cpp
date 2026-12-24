// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Functione7b320.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe7b320 Functione7b320
// CI hash: 0xe7b320 ?Functione7b320@@YAIXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_2_o2.cpp:726
// Adapted bodies: Functione7b320.
// CrashLogger lists 0xe7b320 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "FreeFunction_e7b320.h"

// Hands the runtime allocator to the library, raises the timer resolution and starts it.
std::uint32_t Functione7b320()
{
    if (!g_timerReady327f7f0) {
        if (&free == 0 || &malloc == 0)
            return 0x80920001;
        Functionea9b00(static_cast<void*>(&malloc));
        Functionea9ae0(static_cast<void*>(&free));
        std::uint32_t period = 1;
        TimerCaps_e7b320 caps;
        if (timeGetDevCaps(&caps, period + 7) == 0 && caps.periodMin > period)
            period = caps.periodMin;
        Functionea9d20(period);
        if (!Functione7b4f0())
            return 0x809200ff;
        g_timerReady327f7f0 = true;
    }
    return 0;
}
