// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf08430, Entry_f08430, Array_f08430: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_f08430
{
    std::uint8_t unk00[0x43];  // 0x00
    std::uint8_t flag;         // 0x43
    std::uint8_t unk44[0x0c];  // 0x44
};
static_assert(sizeof(Entry_f08430) == 0x50, "Entry_f08430 size");
static_assert(offsetof(Entry_f08430, flag) == 0x43, "flag offset");

struct Array_f08430
{
    std::uint8_t unk00[0x10];  // 0x00
    std::uint32_t count;       // 0x10
    std::uint8_t unk14[0x04];  // 0x14
    Entry_f08430* data;        // 0x18
};
static_assert(offsetof(Array_f08430, count) == 0x10, "count offset");
static_assert(offsetof(Array_f08430, data) == 0x18, "data offset");

void Functionf08430(Array_f08430* a_array, std::uint8_t a_value);  // compared: 0xf08430
