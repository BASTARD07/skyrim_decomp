// Source exposure: mixed. This unit: matched repository source and automated local comparison with the pinned build. Inherited through its template chain: community headers and the pinned image listing (0x325110), and the BSCRC32 declaration, included from Function_32c680.h.
// Code origin: generated from the matched 0x32c680 (unmapped/support/Function_32c680), which was stamped from the matched 0x325110 (bsaudio/BGSMusicPaletteTrack_325110), an original reconstruction from the pinned image listing: source copied, names replaced by placeholders. The inline buffer size and the entries offset come from operand differences found by automated local comparison with the pinned build; no listing was read for this instance.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: table insertion and inline entry helpers from repository unit 0x32c680 with the layout changes described above.
// Labels: v2
// Function_792b90, Entry792b90, SetEntry, GetNewEntry, Grow, Function792b90, unk00, unk04, key, value, next, capacity, freeCount, lastFree, sentinel, inlineBuf, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

#include "Function_32c680.h"

struct Entry792b90
{
    std::uint32_t key;
    std::uint32_t unk04;
    std::uint64_t value;
    Entry792b90* next;
};

static_assert(sizeof(Entry792b90) == 0x18, "Entry792b90 size");

class Function_792b90
{
public:
    static void SetEntry(Entry792b90* a_slot, const std::uint32_t& a_key, const std::uint64_t& a_value,
        Entry792b90* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    Entry792b90* GetNewEntry(Entry792b90* a_table)
    {
        Entry792b90* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry792b90* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function792b90(const std::uint32_t& a_key, const std::uint64_t& a_value, bool* a_replaced);  // compared: 0x792b90

    std::uint32_t unk00;          // 00
    std::uint32_t capacity;       // 04
    std::uint32_t freeCount;      // 08
    std::uint32_t lastFree;       // 0C
    Entry792b90* sentinel;        // 10
    Entry792b90 inlineBuf[64];     // 18
    Entry792b90* entries;         // 618
};

static_assert(offsetof(Function_792b90, entries) == 0x618, "Function_792b90::entries offset");
