// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x860550 Function860550
// Adapted bodies: none
#include "FreeFunction_860550.h"

// Stores center and width, then wraps center +/- width/2 into [0, 2*pi] and returns the range pointer.
AngleRange* Function860550(AngleRange* a_range, float a_center, float a_width)
{
    constexpr float kTwoPi = 6.2831854820251465f;
    a_range->center = a_center;
    a_range->width = a_width;

    const float halfWidth = a_width * 0.5f;

    float minBound = a_center - halfWidth;
    while (minBound < 0.0f)
    {
        minBound += kTwoPi;
    }
    while (minBound > kTwoPi)
    {
        minBound += -kTwoPi;
    }
    a_range->minAngle = minBound;

    float maxBound = halfWidth + a_center;
    while (maxBound < 0.0f)
    {
        maxBound += kTwoPi;
    }
    while (maxBound > kTwoPi)
    {
        maxBound += -kTwoPi;
    }
    a_range->maxAngle = maxBound;

    return a_range;
}
