// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa25250 Functiona25250
// CI hash: 0xa25250 ?Functiona25250@@YA_NXZ
// Adapted bodies: none
// Functiona25250, Hosta25250, flags120, unk00, g_hosta25250: GUESS(low) STANDIN
#include "FreeFunction_a25250.h"

// Tests a single bit in a 32-bit flags field on an external host object.
bool Functiona25250()
{
    return ((g_hosta25250->flags120 >> 8u) & 1u) != 0;
}
