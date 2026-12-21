// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1383040, Entry_1383040: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_1383040
{
    std::uint8_t unk00[0xc0];  // 0x00
    std::uint64_t value;       // 0xc0
};
static_assert(sizeof(Entry_1383040) == 0xc8, "Entry_1383040 size");
static_assert(offsetof(Entry_1383040, value) == 0xc0, "value offset");

std::uint64_t Function1383040(const Entry_1383040* a_entries);  // compared: 0x1383040
