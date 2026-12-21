// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1149c0 Function1149c0
// CI hash: 0x1149c0 ?Function1149c0@@YAPEA_KPEAXPEA_K@Z
// Adapted bodies: none
// Function1149c0, g_ptr1149c0: GUESS(low) STANDIN
#include "FreeFunction_1149c0.h"

// Copies a 64-bit value from an external pointer into the output pointer and returns it.
std::uint64_t* Function1149c0(void*, std::uint64_t* a_out)
{
    *a_out = *g_ptr1149c0;
    return a_out;
}
