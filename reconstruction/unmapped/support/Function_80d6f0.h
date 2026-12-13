// Source exposure: mixed. This unit: matched repository source and automated local comparison with the pinned build. Inherited through its template chain: community headers and the pinned image listing (0x325110), and the BSCRC32 declaration, included from Function_32c680.h.
// Code origin: generated from the matched 0x32c680 (unmapped/support/Function_32c680), which was stamped from the matched 0x325110 (bsaudio/BGSMusicPaletteTrack_325110), an original reconstruction from the pinned image listing: source copied, names replaced by placeholders. The inline buffer size and the entries offset come from operand differences found by automated local comparison with the pinned build; no listing was read for this instance.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: table insertion and inline entry helpers from repository unit 0x32c680 with the layout changes described above.
// Labels: v2
// Function_80d6f0, Entry80d6f0, SetEntry, GetNewEntry, Grow, Function80d6f0, unk00, unk04, key, value, next, capacity, freeCount, lastFree, sentinel, inlineBuf, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

#include "Function_32c680.h"

struct Entry80d6f0
{
    std::uint32_t key;
    std::uint32_t unk04;
    std::uint64_t value;
    Entry80d6f0* next;
};

static_assert(sizeof(Entry80d6f0) == 0x18, "Entry80d6f0 size");

class Function_80d6f0
{
public:
    static void SetEntry(Entry80d6f0* a_slot, const std::uint32_t& a_key, const std::uint64_t& a_value,
        Entry80d6f0* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    Entry80d6f0* GetNewEntry(Entry80d6f0* a_table)
    {
        Entry80d6f0* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry80d6f0* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function80d6f0(const std::uint32_t& a_key, const std::uint64_t& a_value, bool* a_replaced);  // compared: 0x80d6f0

    std::uint32_t unk00;          // 00
    std::uint32_t capacity;       // 04
    std::uint32_t freeCount;      // 08
    std::uint32_t lastFree;       // 0C
    Entry80d6f0* sentinel;        // 10
    Entry80d6f0 inlineBuf[256];     // 18
    Entry80d6f0* entries;         // 1818
};

static_assert(offsetof(Function_80d6f0, entries) == 0x1818, "Function_80d6f0::entries offset");
