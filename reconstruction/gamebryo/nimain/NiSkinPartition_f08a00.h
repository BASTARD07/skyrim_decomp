// Source exposure: mixed (sibling decompilation; the pinned image listing).
// Code origin: declaration from the matched callers' units; body adapted from the sibling decompilation named in the unit
// SPDX-License-Identifier: CC0-1.0
// NiSkinPartition: EXE_RTTI
// CompareBoneIndices, lhs, rhs, left, right: GUESS(low)
#pragma once

#include <cstdint>

class NiSkinPartition
{
public:
    // Orders two bone indices for the standard library's sort and search.
    static int __cdecl CompareBoneIndices(const void* lhs, const void* rhs);
};
