// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf5ec40, Item_f5ec40, Owner_f5ec40, gNotFound_f5ec40: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_f5ec40
{
    std::uint8_t unk00[0x08];  // 0x00
    std::uint64_t key;         // 0x08
};
static_assert(offsetof(Item_f5ec40, key) == 0x08, "key offset");

struct Owner_f5ec40
{
    std::uint8_t unk00[0x58];  // 0x00
    Item_f5ec40** items;       // 0x58
    std::uint16_t count;       // 0x60
};
static_assert(offsetof(Owner_f5ec40, items) == 0x58, "items offset");
static_assert(offsetof(Owner_f5ec40, count) == 0x60, "count offset");

extern const std::uint16_t gNotFound_f5ec40;  // rva: 0x1a5318c

std::uint16_t Functionf5ec40(const Owner_f5ec40* a_owner, std::uint64_t a_key);  // compared: 0xf5ec40
