// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe87200 Functione87200
// CI hash: 0xe87200 ?Functione87200@@YAXPEAXPEBUPaire87200@@PEAM2@Z
// Adapted bodies: none
// Functione87200, Paire87200, first, second: GUESS(low) STANDIN
#include "FreeFunction_e87200.h"

// Converts two 16-bit signed integers from the input pair into two output floats.
void Functione87200(void*, const Paire87200* a_src, float* a_outFirst, float* a_outSecond)
{
    *a_outFirst = static_cast<float>(a_src->first);
    *a_outSecond = static_cast<float>(a_src->second);
}
