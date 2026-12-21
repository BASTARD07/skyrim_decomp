// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry11dd710, Owner11dd710, Function11dd710: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry11dd710
{
    std::uint16_t* data;       // +0x00
    std::uint8_t unk08[0x08];  // +0x08
    std::uint32_t count;       // +0x10
    std::uint32_t unk14;       // +0x14
};
static_assert(offsetof(Entry11dd710, count) == 0x10, "Entry11dd710::count offset mismatch");
static_assert(sizeof(Entry11dd710) == 0x18, "Entry11dd710 size mismatch");

struct Owner11dd710
{
    std::uint8_t unk00[0x28];  // +0x00
    Entry11dd710* entries;     // +0x28
};
static_assert(offsetof(Owner11dd710, entries) == 0x28, "Owner11dd710::entries offset mismatch");

bool Function11dd710(const Owner11dd710* a_owner, std::uint16_t a_value, std::uint32_t a_index);  // compared: 0x11dd710
