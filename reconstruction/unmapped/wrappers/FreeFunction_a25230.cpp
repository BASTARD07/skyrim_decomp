// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa25230 Functiona25230
// CI hash: 0xa25230 ?Functiona25230@@YA_NXZ
// Adapted bodies: none
// Functiona25230, Hosta25230, flags120, unk00, g_hosta25230: GUESS(low) STANDIN
#include "FreeFunction_a25230.h"

// Tests a single bit in a 32-bit flags field on an external host object.
bool Functiona25230()
{
    return ((g_hosta25230->flags120 >> 1u) & 1u) != 0;
}
