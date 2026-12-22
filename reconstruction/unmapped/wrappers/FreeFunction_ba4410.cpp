// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xba4410 Functionba4410
// CI hash: 0xba4410 ?Functionba4410@@YAPEA_NPEA_NPEB_K1@Z
// Adapted bodies: none
// Functionba4410: GUESS(low) STANDIN
#include "FreeFunction_ba4410.h"

// Stores the unsigned less-than comparison of two pointed-to 64-bit values and returns the output pointer.
bool* Functionba4410(bool* a_out, const std::uint64_t* a_lhs, const std::uint64_t* a_rhs)
{
    *a_out = *a_lhs < *a_rhs;
    return a_out;
}
