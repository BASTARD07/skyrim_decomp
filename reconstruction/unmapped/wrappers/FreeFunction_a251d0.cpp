// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa251d0 Functiona251d0
// CI hash: 0xa251d0 ?Functiona251d0@@YA_NXZ
// Adapted bodies: none
// Functiona251d0, Hosta251d0, flagsbe9, unk00, g_hosta251d0: GUESS(low) STANDIN
#include "FreeFunction_a251d0.h"

// Tests a single bit in an 8-bit flags field on an external host object.
bool Functiona251d0()
{
    return ((g_hosta251d0->flagsbe9 >> 4u) & 1u) != 0;
}
