// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of matched 0x4c7250 (skyrim_shared/pathfinding/NavMeshInfoMap_4c7250): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj293460, Value293460, Entry293460, SetEntry, GetNewEntry, Grow, Function293460, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low)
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
struct Value293460
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

struct Entry293460
{
    std::uint32_t key;
    Value293460 value;
    std::uint32_t unk0C;
    Entry293460* next;
};

static_assert(sizeof(Entry293460) == 0x18, "Entry293460 size");

class Obj293460
{
public:
    // Fills a slot.
    static void SetEntry(Entry293460* a_slot, const std::uint32_t& a_key, const Value293460& a_value,
        Entry293460* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    // Searches backwards from the last free slot for an unused entry; null when none is left.
    Entry293460* GetNewEntry(Entry293460* a_table)
    {
        Entry293460* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry293460* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function293460(const std::uint32_t& a_key, const Value293460& a_value, bool* a_replaced);  // compared: 0x293460

    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint32_t freeCount;   // 08
    std::uint32_t lastFree;    // 0C
    Entry293460* sentinel;     // 10
    std::uint64_t unk18;       // 18
    Entry293460* entries;      // 20
};
