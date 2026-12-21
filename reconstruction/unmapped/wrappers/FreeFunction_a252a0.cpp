// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa252a0 Functiona252a0
// CI hash: 0xa252a0 ?Functiona252a0@@YA_NXZ
// Adapted bodies: none
// Functiona252a0, Hosta252a0, flagsbed, unk00, g_hosta252a0: GUESS(low) STANDIN
#include "FreeFunction_a252a0.h"

// Tests a single bit in an 8-bit flags field on an external host object.
bool Functiona252a0()
{
    return ((g_hosta252a0->flagsbed >> 1u) & 1u) != 0;
}
