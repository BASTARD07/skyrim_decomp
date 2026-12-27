// Source exposure: mixed (f4_decomp sibling decompilation; the pinned image listing; through FreeFunction_4bebd0.h, labelled there).
// Code origin: declarations only
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f4_mbsscraparray-bstarrayheap-bstarray.cpp:15
// Every name is declared and labelled in the included headers.
// a_array, a_functor, a_low, a_high: GUESS(low)
// ScrapIndexArray4bebd0, data, size: from unmapped/support/FreeFunction_4bebd0.h, labelled there
#pragma once

#include "FreeFunction_4bebd0.h"

// Sorts the numbers between two places, both included.
void ArrayQuickSortRecursive(ScrapIndexArray4bebd0& a_array, const ArrayQuickSortFunctor& a_functor, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x4bec80
