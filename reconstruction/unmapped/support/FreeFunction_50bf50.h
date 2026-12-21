// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SetEntryFlag50bf50, EntryList50bf50, EntrySlot50bf50, EntryTarget50bf50, items, unk08, count, target, unk00, flagsF4, kFlagBit0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

constexpr std::uint32_t kFlagBit0 = 0x1u;

struct EntryTarget50bf50
{
    std::uint8_t unk00[0xF4];  // 00
    std::uint32_t flagsF4;     // F4
};
static_assert(offsetof(EntryTarget50bf50, flagsF4) == 0xF4, "flagsF4 offset");

struct EntrySlot50bf50
{
    EntryTarget50bf50* target;  // 00
};

struct EntryList50bf50
{
    EntrySlot50bf50** items;  // 00
    std::uint8_t unk08[0x08]; // 08
    std::uint32_t count;      // 10
};
static_assert(offsetof(EntryList50bf50, count) == 0x10, "count offset");

void SetEntryFlag50bf50(EntryList50bf50* a_list, bool a_enable);  // compared: 0x50bf50
