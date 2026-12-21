// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe87220 Functione87220
// CI hash: 0xe87220 ?Functione87220@@YAXPEAXPEBUPaire87220@@PEAI2@Z
// Adapted bodies: none
// Functione87220, Paire87220, first, second: GUESS(low) STANDIN
#include "FreeFunction_e87220.h"

// Copies two 32-bit fields from the input pair into two output pointers.
void Functione87220(void*, const Paire87220* a_src, std::uint32_t* a_out0, std::uint32_t* a_out1)
{
    *a_out0 = a_src->first;
    *a_out1 = a_src->second;
}
