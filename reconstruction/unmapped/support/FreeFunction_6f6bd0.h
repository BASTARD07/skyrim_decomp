// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6f6bd0, SlotEntry6f6bd0, SlotTable6f6bd0, SlotOwner6f6bd0, unk00, unk04, unk05, unk08, unk2FC, entries, unk10, table, a_self, a_index, a_value: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct SlotEntry6f6bd0
{
    std::uint32_t unk00;      // 00
    std::uint8_t unk04;       // 04
    std::uint8_t unk05[0x3];  // 05
    std::uint32_t unk08;      // 08
};
static_assert(offsetof(SlotEntry6f6bd0, unk00) == 0x00, "SlotEntry6f6bd0::unk00 offset");
static_assert(offsetof(SlotEntry6f6bd0, unk04) == 0x04, "SlotEntry6f6bd0::unk04 offset");
static_assert(offsetof(SlotEntry6f6bd0, unk08) == 0x08, "SlotEntry6f6bd0::unk08 offset");
static_assert(sizeof(SlotEntry6f6bd0) == 0x0C, "SlotEntry6f6bd0 size");

struct SlotTable6f6bd0
{
    std::uint8_t unk00[0x2FC];    // 000
    SlotEntry6f6bd0 entries[16];  // 2FC
};
static_assert(offsetof(SlotTable6f6bd0, entries) == 0x2FC, "SlotTable6f6bd0::entries offset");

struct SlotOwner6f6bd0
{
    std::uint8_t unk00[0x10];  // 00
    SlotTable6f6bd0* table;    // 10
};
static_assert(offsetof(SlotOwner6f6bd0, table) == 0x10, "SlotOwner6f6bd0::table offset");

// Copies a_value into table->entries[a_index] when table is non-null.
void Function6f6bd0(SlotOwner6f6bd0* a_self, std::int32_t a_index, const SlotEntry6f6bd0* a_value);  // compared: 0x6f6bd0
