// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x33ed40 Function33ed40
// Adapted bodies: none
#include "FreeFunction_33ed40.h"

// Writes g_const33ed40 to *a_out when g_global33ed40->flagBEB is negative, otherwise 0.0, and returns true.
bool Function33ed40(void* a_a1, void* a_a2, void* a_a3, double* a_out)
{
    (void)a_a1;
    (void)a_a2;
    (void)a_a3;
    *a_out = 0.0;
    const double val = (g_global33ed40->flagBEB < 0) ? g_const33ed40 : 0.0;
    *a_out = val;
    return true;
}
