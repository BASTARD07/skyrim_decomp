// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond48630, KeyValueEntryD48630, KeyValueTableD48630, key, unk04, value, unk00, items, count, a_self, a_key: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct KeyValueEntryD48630
{
    std::uint32_t key;    // 00
    std::uint32_t unk04;  // 04
    void* value;          // 08
};
static_assert(offsetof(KeyValueEntryD48630, key) == 0x00, "KeyValueEntryD48630::key offset");
static_assert(offsetof(KeyValueEntryD48630, value) == 0x08, "KeyValueEntryD48630::value offset");
static_assert(sizeof(KeyValueEntryD48630) == 0x10, "KeyValueEntryD48630 size");

struct KeyValueTableD48630
{
    std::uint8_t unk00[0x40];    // 00
    KeyValueEntryD48630* items;  // 40
    std::size_t count;           // 48
};
static_assert(offsetof(KeyValueTableD48630, items) == 0x40, "KeyValueTableD48630::items offset");
static_assert(offsetof(KeyValueTableD48630, count) == 0x48, "KeyValueTableD48630::count offset");

// Searches a_self->items for a_key and returns the matching entry's value pointer, or null.
void* Functiond48630(const KeyValueTableD48630* a_self, std::uint32_t a_key);  // compared: 0xd48630
