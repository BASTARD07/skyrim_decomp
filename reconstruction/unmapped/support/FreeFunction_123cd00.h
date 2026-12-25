// Source exposure: mixed (this project's unit for 0x4d65d0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Item123cd00: GUESS(low) STANDIN
// unk00, Compare123cd00, a_left, a_right, Function123cd00, middle: GUESS(low)
#pragma once

#include "unmapped/support/HeapSortArray_ce0f40.h"

#include <cstdint>

struct Item123cd00
{
    std::uint32_t unk00[5];  // 00
};

using Compare123cd00 = int (*)(const Item123cd00& a_left, const Item123cd00& a_right);

void Function123cd00(ScrapSortArray<Item123cd00>& a_array, Compare123cd00 a_compare, std::uint32_t a_low, std::uint32_t a_high);
