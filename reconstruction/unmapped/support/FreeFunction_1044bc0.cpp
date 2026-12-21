// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0x1044bc0 Function1044bc0
// Adapted bodies: none
#include "FreeFunction_1044bc0.h"

// guess: Return the number of bits needed to represent signed value, adding one extra bit for positive values when requested.
std::int32_t Function1044bc0(std::int32_t value, bool includeExtraBit)
{
    if (value == 0)
    {
        return 0;
    }
    if (value > 0)
    {
        std::int32_t bits = 0;
        do
        {
            ++bits;
            value >>= 1;
        }
        while (value != 0);
        return bits + (includeExtraBit ? 1 : 0);
    }
    else
    {
        std::int32_t bits = 0;
        while (value < -1)
        {
            ++bits;
            value >>= 1;
        }
        return bits + 1;
    }
}
