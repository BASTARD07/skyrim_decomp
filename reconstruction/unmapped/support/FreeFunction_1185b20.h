// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1185b20, Entry1185b20, Table1185b20, key, unk08, unk00, entries, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry1185b20 {
    std::uint64_t key;    // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Entry1185b20) == 0x18, "Entry1185b20 size");
static_assert(offsetof(Entry1185b20, key) == 0x0, "Entry1185b20::key");

struct Table1185b20 {
    std::uint8_t  unk00[0x38];
    Entry1185b20  entries[32];  // 38
    std::int64_t  count;        // 338
};
static_assert(offsetof(Table1185b20, entries) == 0x38, "Table1185b20::entries");
static_assert(offsetof(Table1185b20, count) == 0x338, "Table1185b20::count");

std::int64_t Function1185b20(const Table1185b20* a_self, std::uint64_t a_key);  // compared: 0x1185b20
