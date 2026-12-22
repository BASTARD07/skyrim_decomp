// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xabdbe0 Functionabdbe0
// CI hash: 0xabdbe0 ?Functionabdbe0@@YAXPEAX0_N0PEA_K@Z
// Adapted bodies: none
// Functionabdbe0: GUESS(low) STANDIN
#include "FreeFunction_abdbe0.h"

// Increments the 64-bit counter passed as the fifth argument when the third boolean argument is true.
void Functionabdbe0(void*, void*, bool a_flag, void*, std::uint64_t* a_counter)
{
    if (a_flag)
    {
        ++(*a_counter);
    }
}
