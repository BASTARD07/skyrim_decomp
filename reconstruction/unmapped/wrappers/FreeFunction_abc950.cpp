// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xabc950 Functionabc950
// CI hash: 0xabc950 ?Functionabc950@@YAPEA_NPEA_N_K1@Z
// Adapted bodies: none
// Functionabc950: GUESS(low) STANDIN
#include "FreeFunction_abc950.h"

// Stores the unsigned less-than comparison of two 64-bit values into the output flag and returns it.
bool* Functionabc950(bool* a_out, std::uint64_t a_lhs, std::uint64_t a_rhs)
{
    *a_out = a_lhs < a_rhs;
    return a_out;
}
