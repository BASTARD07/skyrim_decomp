// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione91030, Table_e91030: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Table_e91030
{
    std::uint8_t unk00[0x190];   // 0x000
    const std::uint32_t* data;   // 0x190
    std::uint8_t unk198[0x10];   // 0x198
    std::uint32_t low;           // 0x1a8
    std::uint32_t high;          // 0x1ac
};
static_assert(offsetof(Table_e91030, data) == 0x190, "data offset");
static_assert(offsetof(Table_e91030, low) == 0x1a8, "low offset");
static_assert(offsetof(Table_e91030, high) == 0x1ac, "high offset");

std::uint32_t Functione91030(const Table_e91030* a_table);  // compared: 0xe91030
