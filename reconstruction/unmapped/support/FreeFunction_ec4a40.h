// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functionec4a40, RangeEntryec4a40, RangeTableec4a40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RangeEntryec4a40
{
    std::uint8_t unk00[0x08];   // 00
    std::uint32_t blockCount;   // 08
    std::uint8_t unk0C[0x04];   // 0C
    std::uintptr_t base;        // 10
};
static_assert(offsetof(RangeEntryec4a40, blockCount) == 0x08, "RangeEntryec4a40::blockCount offset");
static_assert(offsetof(RangeEntryec4a40, base) == 0x10, "RangeEntryec4a40::base offset");
static_assert(sizeof(RangeEntryec4a40) == 0x18, "RangeEntryec4a40 size");

struct RangeTableec4a40
{
    std::uint8_t unk00[0x10];   // 00
    std::uint32_t count;        // 10
    std::uint8_t unk14[0x14];   // 14
    RangeEntryec4a40* entries;  // 28
};
static_assert(offsetof(RangeTableec4a40, count) == 0x10, "RangeTableec4a40::count offset");
static_assert(offsetof(RangeTableec4a40, entries) == 0x28, "RangeTableec4a40::entries offset");

bool Functionec4a40(const RangeTableec4a40* a_table, std::uintptr_t a_addr);  // compared: 0xec4a40
