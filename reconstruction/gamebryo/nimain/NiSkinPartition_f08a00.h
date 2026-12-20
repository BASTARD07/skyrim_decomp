// Source exposure: mixed (sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: declaration as in the accepted unit NiSkinPartition_f08880; body adapted from the sibling decompilation named in the unit
// NiSkinPartition: EXE_RTTI STANDIN; partial view, only the comparison is declared
// NiSkinPartition::CompareBoneIndices: GUESS(low) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name is our own, the body is adapted from the sibling
// lhs, rhs, left, right: GUESS(low)
#pragma once

#include <cstdint>

class NiSkinPartition
{
public:
    // Three-way comparison of two 16-bit bone indices.
    static int __cdecl CompareBoneIndices(const void* lhs, const void* rhs);
};
