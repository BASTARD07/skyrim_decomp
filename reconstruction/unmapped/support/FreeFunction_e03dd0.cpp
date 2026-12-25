// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe03dd0 Functione03dd0
// Adapted bodies: none.
#include "FreeFunction_e03dd0.h"

// Computes a 64-bit polynomial hash over 4 bytes in reverse byte order.
std::uint64_t Functione03dd0(std::uint64_t a_unused, const std::uint8_t* a_bytes)
{
    (void)a_unused;
    std::uint64_t hash = 0x1505ULL;
    for (int i = 3; i >= 0; --i)
    {
        hash = hash * 0x1003FULL + a_bytes[i];
    }
    return hash;
}
