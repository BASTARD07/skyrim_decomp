// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString, ClassTypeLeaf17eed0, QClassType: declared and labelled in the included header
// Function15a5270, UseCount15a5270, Entry15a5270, Entries15a5270, Table15a5270, First, name, data, capacity, size, entries, unk0C, unk00 to unk28: GUESS(low)
#pragma once

#include "../leaves/ClassTypeLeaf17eed0.h"

#include <cstddef>
#include <cstdint>

// Starts empty. What it refers to while it lives gives back one use when it ends.
struct UseCount15a5270
{
    UseCount15a5270();   // callee at 0xce4800
    ~UseCount15a5270();  // callee at 0xce48c0

    std::uint64_t unk00[3];  // 00
};

struct Entry15a5270
{
    BSFixedString name;   // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(Entry15a5270) == 0x30, "Entry15a5270 size");

struct Entries15a5270
{
    // Returns the first entry, or null when there is none.
    Entry15a5270* First() const
    {
        return size != 0 ? data : nullptr;
    }

    Entry15a5270* data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

struct Table15a5270
{
    std::uint64_t  unk00[3];  // 00
    Entries15a5270 entries;   // 18
};
static_assert(offsetof(Table15a5270, entries) == 0x18, "Table15a5270::entries offset");

const BSFixedString& Function15a5270(Table15a5270* a_table, std::uint32_t a_index);  // compared: 0x15a5270
