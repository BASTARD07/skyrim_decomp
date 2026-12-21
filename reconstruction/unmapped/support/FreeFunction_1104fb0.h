// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1104fb0, Item1104fb0, ItemList1104fb0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Item1104fb0
{
    std::uint8_t unk00[0x70];  // 0x00
    std::uint64_t key;         // 0x70
};
static_assert(offsetof(Item1104fb0, key) == 0x70, "key offset");

struct ItemList1104fb0
{
    std::uint8_t unk00[0x20];  // 0x00
    Item1104fb0** items;       // 0x20
    std::int32_t count;        // 0x28
};
static_assert(offsetof(ItemList1104fb0, items) == 0x20, "items offset");
static_assert(offsetof(ItemList1104fb0, count) == 0x28, "count offset");

Item1104fb0* Function1104fb0(const ItemList1104fb0* a_list, std::uint64_t a_key);  // compared: 0x1104fb0
