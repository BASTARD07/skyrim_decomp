// Source exposure: mixed (sibling declarations and the pinned image listing).
// Code origin: declaration from the Fallout 4 search filters as recorded in BSNavmeshSearchFilters_11ff100.h.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f5_mbstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:512 (declarations, CC0-1.0)
// BSNavmeshFlagCosts, uiFlag, fHasFlagCost, fDoesntHaveFlagCost, fChangedFlagCost: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>

// The cost of entering a triangle depends on the flag on each side of the edge.
struct BSNavmeshFlagCosts
{
    std::uint32_t uiFlag;               // 00
    float         fHasFlagCost;         // 04
    float         fDoesntHaveFlagCost;  // 08
    float         fChangedFlagCost;     // 0C
};
static_assert(sizeof(BSNavmeshFlagCosts) == 0x10, "BSNavmeshFlagCosts size");
