// Source exposure: mixed (the pinned image listing; community declarations; sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_6_o2.cpp:501
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x311120 TESWorldSpace::SetLocationForCellKey
// Adapted bodies: TESWorldSpace::SetLocationForCellKey, from the cited sibling body (CC0-1.0)
#include "TESWorldSpace_311120.h"

namespace
{
    // The allocation context the function runs in; what the number stands for is not known.
    constexpr std::uint32_t kLocationMapContext = 0x6B;
}

// Stores the location of the cell with this key; without a location, the cell's entry is removed.
void TESWorldSpace::SetLocationForCellKey(std::uint32_t auiKey, BGSLocation* apLoc)
{
    AutoMemContext context(kLocationMapContext);
    if (apLoc) {
        NoOpPreviousValueFunctor previous;
        locationMap.SetAtImpl(auiKey, apLoc, previous);
    } else {
        locationMap.ConditionalRemoveAt(locationMap.HashOf(auiKey), auiKey, AlwaysMatchFunctor());
    }
}
