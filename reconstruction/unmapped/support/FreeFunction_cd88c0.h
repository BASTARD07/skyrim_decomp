// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioncd88c0, TableEntrycd88c0, Tablecd88c0, g_tablecd88c0, key, value, mode, storage, heap, inlineEntries, GetEntries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TableEntrycd88c0 {
    void* key;    // 00
    void* value;  // 08
};
static_assert(sizeof(TableEntrycd88c0) == 0x10, "TableEntrycd88c0 size");
static_assert(offsetof(TableEntrycd88c0, key) == 0x0, "TableEntrycd88c0::key");
static_assert(offsetof(TableEntrycd88c0, value) == 0x8, "TableEntrycd88c0::value");

struct Tablecd88c0 {
    std::int32_t mode;  // 00 (negative selects inline storage)
    union {
        TableEntrycd88c0* heap;
        TableEntrycd88c0  inlineEntries[1];
    } storage;  // 08

    inline TableEntrycd88c0* GetEntries()
    {
        TableEntrycd88c0* entries = storage.heap;
        if (mode < 0) {
            entries = storage.inlineEntries;
        }
        return entries;
    }
};
static_assert(offsetof(Tablecd88c0, mode) == 0x0, "Tablecd88c0::mode");
static_assert(offsetof(Tablecd88c0, storage) == 0x8, "Tablecd88c0::storage");

extern Tablecd88c0 g_tablecd88c0;  // rva: 0x20cc7e0

void* Functioncd88c0(std::uint32_t a_index);  // compared: 0xcd88c0
