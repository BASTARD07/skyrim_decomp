// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1512370, Item_1512370: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_1512370
{
    std::uint8_t unk00[0x10];  // 00
    float value;               // 10
};
static_assert(offsetof(Item_1512370, value) == 0x10, "Item_1512370::value offset");

std::int32_t Function1512370(const Item_1512370* const* a_lhs, const Item_1512370* const* a_rhs);  // compared: 0x1512370
