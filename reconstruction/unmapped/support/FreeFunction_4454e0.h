// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4454e0, StatsBlock4454e0, Entry4454e0, Table4454e0, g_table219dec8, value0, value1, value2, value3, stats, entries, unk00, unk108, a_index, a_out0, a_out1, a_out2, a_out3, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StatsBlock4454e0
{
    std::uint32_t value0;  // 00
    std::uint32_t value1;  // 04
    std::uint32_t value2;  // 08
    std::uint32_t value3;  // 0C
};

struct Entry4454e0
{
    std::uint8_t unk00[0x108];  // 000
    StatsBlock4454e0* stats;    // 108
};
static_assert(offsetof(Entry4454e0, stats) == 0x108, "Entry4454e0::stats offset");

struct Table4454e0
{
    std::uint8_t unk00[0x08];    // 00
    Entry4454e0* entries[0xA4];  // 08
};
static_assert(offsetof(Table4454e0, entries) == 0x08, "Table4454e0::entries offset");

extern Table4454e0* g_table219dec8;

bool Function4454e0(std::int32_t a_index, std::uint32_t* a_out0, std::uint32_t* a_out1, std::uint32_t* a_out2,
    std::uint32_t* a_out3);  // compared: 0x4454e0
