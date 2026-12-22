// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa308b0 Functiona308b0
// Adapted bodies: none
#include "FreeFunction_a308b0.h"

#include <cmath>

// Returns the floor of a_value converted to a 32-bit signed integer.
std::int32_t Functiona308b0(std::int32_t a_p0, std::int32_t a_p1, std::int32_t a_p2, float a_value)
{
    (void)a_p0;
    (void)a_p1;
    (void)a_p2;
    return static_cast<std::int32_t>(std::floorf(a_value));
}
