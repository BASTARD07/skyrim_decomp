// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioncfb150, StringSlot_cfb150, Entry_cfb150: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class StringSlot_cfb150
{
public:
    void Set(const char* a_value);

    const char* data00;  // 00
};
static_assert(sizeof(StringSlot_cfb150) == 0x08, "StringSlot_cfb150 size");

struct Entry_cfb150
{
    std::uint8_t unk00[0x18];   // 00
    StringSlot_cfb150 first18;  // 18
    std::uint8_t unk20[0x08];   // 20
    StringSlot_cfb150 second28; // 28
};
static_assert(offsetof(Entry_cfb150, first18) == 0x18, "Entry_cfb150::first18 offset");
static_assert(offsetof(Entry_cfb150, second28) == 0x28, "Entry_cfb150::second28 offset");

void Functioncfb150(Entry_cfb150* a_entry, const char* a_first, const char* a_second);  // compared: 0xcfb150
