// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe871e0 Functione871e0
// CI hash: 0xe871e0 ?Functione871e0@@YAXPEAXPEBUPaire871e0@@PEAM2@Z
// Adapted bodies: none
// Functione871e0, Paire871e0, first, second: GUESS(low) STANDIN
#include "FreeFunction_e871e0.h"

// Converts two 16-bit signed integers from the input pair into two output floats.
void Functione871e0(void*, const Paire871e0* a_src, float* a_outFirst, float* a_outSecond)
{
    *a_outFirst = static_cast<float>(a_src->first);
    *a_outSecond = static_cast<float>(a_src->second);
}
