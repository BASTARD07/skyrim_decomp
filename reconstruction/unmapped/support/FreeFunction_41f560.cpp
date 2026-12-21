// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x41f560 Function41f560
// Adapted bodies: none
#include "FreeFunction_41f560.h"

// Computes a weighted sum of three float inputs using global tuning values, clamping the third term at zero.
float Function41f560(float a_first, float a_second, float a_third)
{
    float total = a_first * g_staggerMult1 + g_staggerBase1;
    const float delta = a_third - g_staggerSub3;
    total += a_second * g_staggerMult2 + g_staggerBase2;
    const float thirdTerm = delta * g_staggerMult3;
    total += (thirdTerm > 0.0f) ? thirdTerm : 0.0f;
    return total;
}
