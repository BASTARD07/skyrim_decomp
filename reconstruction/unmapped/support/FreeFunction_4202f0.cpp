// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x4202f0 Function4202f0
// Adapted bodies: none
#include "FreeFunction_4202f0.h"

// guess: returns a stored base scalar with a stored half-step first subtracted from it and a stored half-step added back to it.
float Function4202f0()
{
    return g_baseValue20a7cb8 - g_halfStepA20a7ca0 + g_halfStepB20a7ca0;
}
