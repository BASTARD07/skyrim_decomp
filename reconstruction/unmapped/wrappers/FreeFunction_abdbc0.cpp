// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xabdbc0 Functionabdbc0
// CI hash: 0xabdbc0 ?Functionabdbc0@@YAIPEBUHostabdbc0@@0@Z
// Adapted bodies: none
// Functionabdbc0, Hostabdbc0, key10, unk00: GUESS(low) STANDIN
#include "FreeFunction_abdbc0.h"

// Compares two 64-bit fields with unsigned less-than and returns the zero-extended result.
std::uint32_t Functionabdbc0(const Hostabdbc0* a_lhs, const Hostabdbc0* a_rhs)
{
    return a_lhs->key10 < a_rhs->key10;
}
