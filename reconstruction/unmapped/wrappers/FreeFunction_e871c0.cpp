// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe871c0 Functione871c0
// CI hash: 0xe871c0 ?Functione871c0@@YAXPEAXPEBUPaire871c0@@PEAM2@Z
// Adapted bodies: none
// Functione871c0, Paire871c0, first, second: GUESS(low) STANDIN
#include "FreeFunction_e871c0.h"

// Converts two 16-bit signed integers from the input pair into two output floats.
void Functione871c0(void*, const Paire871c0* a_src, float* a_outFirst, float* a_outSecond)
{
    *a_outFirst = static_cast<float>(a_src->first);
    *a_outSecond = static_cast<float>(a_src->second);
}
