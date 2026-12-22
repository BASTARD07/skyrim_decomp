// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x41ccf0 Function41ccf0
// Adapted bodies: none
#include "FreeFunction_41ccf0.h"

// Wraps a_b by g_period41ccf0 when a_a exceeds it, samples Function1d6e40, and wraps the result back below g_period41ccf0.
float Function41ccf0(float a_a, float a_b)
{
    if (a_a > a_b) {
        a_b += g_period41ccf0;
    }
    const float value = Function1d6e40(a_a, a_b);
    const float wrapped = value - g_period41ccf0;
    if (wrapped >= 0.0f) {
        return wrapped;
    }
    return value;
}
