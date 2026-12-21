// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x4201d0 Function4201d0
// Adapted bodies: none
#include "FreeFunction_4201d0.h"

#include <cmath>

// Computes sqrt(1 - num/den) * scale, returning zero when num/den exceeds 1 or the radicand is negative.
float Function4201d0(float a_scale, float a_den, float a_num)
{
    const float ratio = a_num / a_den;
    if (ratio > 1.0f) {
        return 0.0f;
    }
    const float radicand = 1.0f - ratio;
    return (radicand >= 0.0f) ? (std::sqrt(radicand) * a_scale) : 0.0f;
}
