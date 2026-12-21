// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functiond3ada0, SearchItemd3ada0, SearchArrayd3ada0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SearchItemd3ada0
{
    std::uint8_t unk00[0x24];  // 00
    std::int32_t key;          // 24
};
static_assert(offsetof(SearchItemd3ada0, key) == 0x24, "SearchItemd3ada0::key offset");

struct SearchArrayd3ada0
{
    SearchItemd3ada0** items;  // 00
    std::int64_t count;        // 08
};
static_assert(offsetof(SearchArrayd3ada0, count) == 0x08, "SearchArrayd3ada0::count offset");

std::int64_t Functiond3ada0(const SearchArrayd3ada0* a_array, std::int32_t a_key);  // compared: 0xd3ada0
