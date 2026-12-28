// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry_abdb20, EntryArray_abdb20, AllocationTable_abdb20, RemoveMatcher_abdb20, CopyWords, RemoveAt, ForEach, Functionabdb20, key, unk08, unk10, data, size, capacity, unk00, entries, array, index, a_to, a_from, a_numBytes, a_index, a_fn, a_entry, a_key, count, i: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_abdb20
{
    void*         key;    // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Entry_abdb20) == 0x18, "Entry_abdb20 size");

struct EntryArray_abdb20
{
    // Copies 8-byte words forward across a_numBytes bytes.
    static void CopyWords(std::uint64_t* a_to, const std::uint64_t* a_from, std::int32_t a_numBytes)
    {
        for (std::int32_t i = 0; a_numBytes > 0; ++i) {
            a_to[i] = a_from[i];
            a_numBytes -= static_cast<std::int32_t>(sizeof(std::uint64_t));
        }
    }

    // Removes the entry at a_index by moving the trailing element into its slot.
    void RemoveAt(std::int32_t a_index)
    {
        --size;
        if (size != a_index) {
            CopyWords(
                reinterpret_cast<std::uint64_t*>(data + a_index),
                reinterpret_cast<const std::uint64_t*>(data + size),
                static_cast<std::int32_t>(sizeof(Entry_abdb20)));
        }
    }

    Entry_abdb20* data;      // 00
    std::int32_t  size;      // 08
    std::int32_t  capacity;  // 0C
};
static_assert(offsetof(EntryArray_abdb20, size) == 0x08, "EntryArray_abdb20::size offset");

class AllocationTable_abdb20
{
public:
    void Functionabdb20(void* a_key);  // compared: 0xabdb20

    std::uint64_t     unk00;    // 00
    std::uint64_t     unk08;    // 08
    EntryArray_abdb20 entries;  // 10
};
static_assert(offsetof(AllocationTable_abdb20, entries) == 0x10, "AllocationTable_abdb20::entries offset");
