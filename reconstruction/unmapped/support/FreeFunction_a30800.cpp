// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xa30800 Functiona30800
// Adapted bodies: none
#include "FreeFunction_a30800.h"

#include <cmath>

// Rounds a_value toward +infinity and returns the integer result.
std::int32_t Functiona30800(float a_p0, float a_p1, float a_p2, float a_value)
{
    (void)a_p0;
    (void)a_p1;
    (void)a_p2;
    return static_cast<std::int32_t>(std::ceilf(a_value));
}
