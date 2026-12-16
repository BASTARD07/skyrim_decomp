// Source exposure: mixed (CrashLogger PDB name; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x151dca0 SetGrassFade
// Adapted bodies: none
#include "FreeFunction_151dca0.h"

// Store the start and span for each grass fade interval.
void SetGrassFade(float a_start, float a_end, float a_start2, float a_end2)
{
    g_grassFade[0] = a_start;
    g_grassFade[1] = a_end - a_start;
    g_grassFade[2] = a_start2;
    g_grassFade[3] = a_end2 - a_start2;
}
