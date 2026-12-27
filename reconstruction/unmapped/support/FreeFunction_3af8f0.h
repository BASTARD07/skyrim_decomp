// Source exposure: mixed (this project's unit for 0x3db5b0; HeapSortArray_ce0f40.h, labelled there; the pinned image listing).
// Code origin: original, from the pinned image listing; adapted from reconstruction/unmapped/support/FreeFunction_3db5b0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Item3af8f0, Order3af8f0: GUESS(low) STANDIN
// unk00, rank, Function3af8f0, a_left, a_right, a_array, a_compare, a_low, a_high, middle: GUESS(low)
// HeapSortArray, Partition, size: from unmapped/support/HeapSortArray_ce0f40.h, labelled there
#pragma once

#include "unmapped/support/HeapSortArray_ce0f40.h"

#include <cstdint>

struct Item3af8f0
{
    std::uint64_t unk00;  // 00
    std::uint8_t  rank;   // 08
};

struct Order3af8f0
{
    // Gives 1 if the left item comes after the right one in the partition, else -1. A missing item counts as the lowest.
    // NOTE: original: equal ranks give 1, so this order never gives 0.
    int operator()(const Item3af8f0* a_left, const Item3af8f0* a_right) const
    {
        if (!a_left) {
            return -1;
        }
        if (!a_right) {
            return 1;
        }
        return a_left->rank < a_right->rank ? -1 : 1;
    }
};

void Function3af8f0(HeapSortArray<Item3af8f0*>& a_array, const Order3af8f0& a_compare, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x3af8f0
