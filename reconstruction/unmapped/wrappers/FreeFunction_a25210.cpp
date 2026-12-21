// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa25210 Functiona25210
// CI hash: 0xa25210 ?Functiona25210@@YA_NXZ
// Adapted bodies: none
// Functiona25210, Hosta25210, flags120, unk00, g_hosta25210: GUESS(low) STANDIN
#include "FreeFunction_a25210.h"

// Tests a single bit in a 32-bit flags field on an external host object.
bool Functiona25210()
{
    return ((g_hosta25210->flags120 >> 6u) & 1u) != 0;
}
