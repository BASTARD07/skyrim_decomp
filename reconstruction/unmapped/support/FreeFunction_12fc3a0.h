// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12fc3a0, Entry12fc3a0, SmallVec12fc3a0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry12fc3a0
{
    std::uint8_t unk00[0x10];  // 0x00
};
static_assert(sizeof(Entry12fc3a0) == 0x10, "Entry12fc3a0 size");

struct SmallVec12fc3a0
{
    std::uint8_t unk00[0x20];    // 0x00
    Entry12fc3a0* data;          // 0x20
    Entry12fc3a0* sentinel;      // 0x28
    std::uint8_t unk30[0x08];    // 0x30
    std::size_t count;           // 0x38
    Entry12fc3a0 inlineData[1];  // 0x40
};
static_assert(offsetof(SmallVec12fc3a0, data) == 0x20, "data offset");
static_assert(offsetof(SmallVec12fc3a0, sentinel) == 0x28, "sentinel offset");
static_assert(offsetof(SmallVec12fc3a0, count) == 0x38, "count offset");
static_assert(offsetof(SmallVec12fc3a0, inlineData) == 0x40, "inlineData offset");

Entry12fc3a0* Function12fc3a0(SmallVec12fc3a0* a_vec);  // compared: 0x12fc3a0
