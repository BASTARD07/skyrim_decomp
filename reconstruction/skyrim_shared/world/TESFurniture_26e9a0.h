// Source exposure: binary-analysis (the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// TESFurniture: EXE_RTTI
// TESFurniture::Function26e9a0, TESFurniture::unk00, TESFurniture::entries, FurnitureEntry, FurnitureEntry::key, FurnitureEntry::flags, FurnitureEntry::unk08: GUESS(low)
// FurnitureEntryArray, FurnitureEntryArray::data, FurnitureEntryArray::capacity, FurnitureEntryArray::unk0C, FurnitureEntryArray::size, FlagHolder, FlagHolder::unk00, FlagHolder::flags: GUESS(low)
// a_holder, a_key, a_mask, result, found, entryFlags, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FurnitureEntry
{
    std::uint32_t key;    // 00
    std::uint32_t flags;  // 04
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(FurnitureEntry) == 0x10, "FurnitureEntry size");

struct FurnitureEntryArray
{
    FurnitureEntry* data;      // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   unk0C;     // 0C
    std::uint32_t   size;      // 10
};

// Whatever carries the flag word the mask is tested against.
struct FlagHolder
{
    std::uint8_t  unk00[0x10];
    std::uint32_t flags;  // 10
};

class TESFurniture
{
public:
    // Returns whether a_holder has any bit of a_mask set while the entry for a_key (if there is one) has none of them.
    bool Function26e9a0(FlagHolder* a_holder, std::uint32_t a_key, const std::uint32_t& a_mask);

    std::uint8_t        unk00[0xC8];
    FurnitureEntryArray entries;  // C8
};
static_assert(0xC8 == offsetof(TESFurniture, entries), "the entries start at C8");
