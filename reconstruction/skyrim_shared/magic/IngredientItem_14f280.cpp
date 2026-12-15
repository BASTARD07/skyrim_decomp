// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14f280 IngredientItem::LoadPairs
// CI hash: 0x14f280 ?LoadPairs@IngredientItem@@SAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "IngredientItem_14f280.h"

// Reads a count and then that many form id pairs into the global set.
void IngredientItem::LoadPairs(BGSLoadGameBuffer* buffer)
{
    std::uint32_t count = 0;
    buffer->LoadDataEndian(&count, 4, 4);
    while (count) {
        --count;
        std::uint32_t first = 0;
        buffer->ReadFormID(first);
        std::uint32_t second = 0;
        buffer->ReadFormID(second);
        const std::uint64_t key = (static_cast<std::uint64_t>(first) << 32) | second;
        PairInsertNoOp previous;
        g_formPairSet.SetAtImpl(key, key, previous);
    }
}
