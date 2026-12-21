// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa25270 Functiona25270
// CI hash: 0xa25270 ?Functiona25270@@YA_NXZ
// Adapted bodies: none
// Functiona25270, Hosta25270, flags120, unk00, g_hosta25270: GUESS(low) STANDIN
#include "FreeFunction_a25270.h"

// Checks whether bits 0 and 10 are both set in a 32-bit flags field on an external host object.
bool Functiona25270()
{
    return (g_hosta25270->flags120 & 0x401u) == 0x401u;
}
