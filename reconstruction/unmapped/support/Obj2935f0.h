// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of matched 0x4c7250 (skyrim_shared/pathfinding/NavMeshInfoMap_4c7250): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj2935f0, Value2935f0, Entry2935f0, SetEntry, GetNewEntry, Grow, Function2935f0, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low)
// key, unk04, unk0C, value, next, hashValue: GUESS(low)
// BSCRC32: GUESS(low) STANDIN; only the key constructor is declared
#pragma once
#include <cstddef>
#include <cstdint>

struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);

    std::uint32_t hashValue;
};

// A pair of four-byte values that is copied as one.
struct Value2935f0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

struct Entry2935f0
{
    std::uint32_t key;
    Value2935f0 value;
    std::uint32_t unk0C;
    Entry2935f0* next;
};

static_assert(sizeof(Entry2935f0) == 0x18, "Entry2935f0 size");

class Obj2935f0
{
public:
    // Fills a slot.
    static void SetEntry(Entry2935f0* a_slot, const std::uint32_t& a_key, const Value2935f0& a_value,
        Entry2935f0* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    // Searches backwards from the last free slot for an unused entry; null when none is left.
    Entry2935f0* GetNewEntry(Entry2935f0* a_table)
    {
        Entry2935f0* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry2935f0* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function2935f0(const std::uint32_t& a_key, const Value2935f0& a_value, bool* a_replaced);  // compared: 0x2935f0

    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint32_t freeCount;   // 08
    std::uint32_t lastFree;    // 0C
    Entry2935f0* sentinel;     // 10
    std::uint64_t unk18;       // 18
    Entry2935f0* entries;      // 20
};
