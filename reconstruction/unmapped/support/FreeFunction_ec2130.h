// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionec2130, ItemArrayec2130, ItemHolderec2130, Callbackec2130, items, size, array, holder, item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ItemArrayec2130
{
    void** items;        // 00
    std::uint32_t size;  // 08
};
static_assert(offsetof(ItemArrayec2130, size) == 0x08, "ItemArrayec2130::size offset");

struct ItemHolderec2130
{
    ItemArrayec2130* array;  // 00
};

extern "C" __declspec(dllimport) void __cdecl Callbackec2130(void* item);

void Functionec2130(const ItemHolderec2130* holder);  // compared: 0xec2130
