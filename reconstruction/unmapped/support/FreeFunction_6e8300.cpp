// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6e8300 Function6e8300
// Adapted bodies: none.
#include "FreeFunction_6e8300.h"

// Scale the elapsed interval, allowing for a single clock wrap.
float Function6e8300(const Timer6e8300* timer)
{
    const auto* rate = Lookup6e8300(58);
    float now = ReadTime6e8300(g_clock6e8300);
    if (!(now >= timer->start))
        now += g_period6e8300;
    return (g_scale6e8300 / rate->divisor) * (now - timer->start);
}
