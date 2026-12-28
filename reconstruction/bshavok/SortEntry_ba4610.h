// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, Fallout 4 sibling implementation through hkDefaultMemoryTracker_abde70.h, hkBool.h, labelled there).
// Code origin: the element and comparator types from the pinned image listing; an explicit instantiation of the shared sibling template.
// SortEntry_ba4610, value00, value08, value10, EntryLess_ba4610, a_lhs, a_rhs: GUESS(low)
// hkAlgorithm, quickSortRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through hkDefaultMemoryTracker_abde70.h
// hkBool: from bshavok/hkBool.h, labelled there
#pragma once

#include "hkBool.h"
#include "hkDefaultMemoryTracker_abde70.h"

#include <cstdint>

// An element of 24 bytes; only its size is known.
struct SortEntry_ba4610
{
    std::uint64_t value00;  // 00
    std::uint64_t value08;  // 08
    std::uint64_t value10;  // 10
};
static_assert(sizeof(SortEntry_ba4610) == 0x18, "SortEntry_ba4610 size");

// The caller gives the order as a function.
using EntryLess_ba4610 = hkBool (*)(const SortEntry_ba4610& a_lhs, const SortEntry_ba4610& a_rhs);
