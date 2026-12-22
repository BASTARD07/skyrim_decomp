// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa25070 Functiona25070
// Adapted bodies: none.
#include "FreeFunction_a25070.h"

// Accumulate elapsed ticks and return the scaled total.
float Functiona25070()
{
    Timera25070* timer = g_timera25070;
    timer->elapsed += g_ticksa25070() - timer->previous;
    timer->previous = g_ticksa25070();
    return static_cast<float>(timer->elapsed) * g_scalea25070;
}
