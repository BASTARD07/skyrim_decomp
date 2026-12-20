// Source exposure: mixed (sibling decompilation; the pinned image listing).
// Code origin: body adapted from the sibling decompilation named below; types read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a80000_o2.cpp:83
// 0xf08a00 NiSkinPartition::CompareBoneIndices
// CI hash: 0xf08a00 ?CompareBoneIndices@NiSkinPartition@@SAHPEBX0@Z
// Adapted bodies: NiSkinPartition::CompareBoneIndices from momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a80000_o2.cpp (CC0-1.0)
#include "NiSkinPartition_f08a00.h"

int __cdecl NiSkinPartition::CompareBoneIndices(const void* lhs, const void* rhs)
{
    const std::uint16_t left = *static_cast<const std::uint16_t*>(lhs);
    const std::uint16_t right = *static_cast<const std::uint16_t*>(rhs);
    if (left < right) {
        return -1;
    }
    return left > right;
}
