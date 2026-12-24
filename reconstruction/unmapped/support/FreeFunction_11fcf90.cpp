// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11fcf90 Function11fcf90
// CI hash: 0x11fcf90 ?Function11fcf90@@YAMM@Z
#include "FreeFunction_11fcf90.h"

#include <math.h>

// guess: brings an angle into one full turn.
float Function11fcf90(float a_angle)
{
    if (!(a_angle >= 0.0F)) {
        return fmodf(a_angle + 6.2831855F, 6.2831855F);
    }
    if (a_angle >= 6.2831855F) {
        return fmodf(a_angle, 6.2831855F);
    }
    return a_angle;
}
