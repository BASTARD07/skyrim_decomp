// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa252c0 Functiona252c0
// CI hash: 0xa252c0 ?Functiona252c0@@YA_NXZ
// Adapted bodies: none
// Functiona252c0, Hosta252c0, flags120, unk00, g_hosta252c0: GUESS(low) STANDIN
#include "FreeFunction_a252c0.h"

// Tests a single bit in a 32-bit flags field on an external host object.
bool Functiona252c0()
{
    return ((g_hosta252c0->flags120 >> 7u) & 1u) != 0;
}
