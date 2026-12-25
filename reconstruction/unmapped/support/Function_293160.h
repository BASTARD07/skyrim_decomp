// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: adapted from this project's reconstruction of 0x3f6640 (skyrim_shared/audio/BGSAcousticSpaceListener_3f6640), names replaced by placeholders; the constructor is original, from the pinned image listing of 0x9194a0, which holds it inline.
// Adapted bodies: Function_293160::Function293160 from 0x3f6640.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_293160, BSCRC32, Entry293160, SetEntry, GetNewEntry, Grow, Function293160, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries, g_sentinel207b65c: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class Function_293160
{
public:
    // Starts without any storage.
    Function_293160();
    ~Function_293160();  // callee at 0x293b10

    struct BSCRC32
    {
        explicit BSCRC32(std::uint32_t a_key);

        std::uint32_t hashValue;
    };

    struct Entry293160
    {
        std::uint32_t key;
        std::uint32_t value;
        Entry293160* next;
    };
    static_assert(sizeof(Entry293160) == 0x10, "Entry293160 size");

    static void SetEntry(Entry293160* a_slot, const std::uint32_t& a_key, const std::uint32_t& a_value,
        Entry293160* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    Entry293160* GetNewEntry(Entry293160* a_table)
    {
        Entry293160* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry293160* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function293160(const std::uint32_t& a_key, const std::uint32_t& a_value, bool* a_replaced);  // compared: 0x293160

    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint32_t freeCount;   // 08
    std::uint32_t lastFree;    // 0C
    Entry293160* sentinel;     // 10
    std::uint64_t unk18;       // 18
    Entry293160* entries;      // 20
};

// Marks the end of a chain of entries.
extern Function_293160::Entry293160 g_sentinel207b65c[];

inline Function_293160::Function_293160()
{
    capacity = 0;
    freeCount = 0;
    lastFree = 0;
    sentinel = g_sentinel207b65c;
    entries = nullptr;
}

static_assert(offsetof(Function_293160, entries) == 0x20, "entries offset");
