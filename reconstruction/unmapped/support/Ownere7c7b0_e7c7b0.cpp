// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd06700 (unmapped/support/Ownerd06700_d06700): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// 0xe7c7b0 Ownere7c7b0::Functione7c7b0
// CI hash: 0xe7c7b0 ?Functione7c7b0@Ownere7c7b0@@QEAAXPEAXPEBUValuee7c7b0@@@Z
// Adapted bodies: none.
#include "Ownere7c7b0_e7c7b0.h"

namespace
{
    constexpr std::uint64_t kFree = ~std::uint64_t(1);
    constexpr std::uint64_t kEnd = ~std::uint64_t(0);
}

// Inserts the payload under the masked hash: an empty home slot is taken directly; an occupied one is resolved by moving the occupant to a free slot and relinking its chain.
void Ownere7c7b0::Functione7c7b0(void* a_allocator, const Valuee7c7b0* a_value)
{
    std::uint64_t hash = a_value->hash;
    if (header == nullptr) {
        Calleee82200(this, a_allocator, 8);
    } else if (header->count * 5 > header->mask * 4 + 4) {
        Calleee82200(this, a_allocator, header->mask * 2 + 2);
    }

    hash &= header->mask;
    ++header->count;
    Headere7c7b0* table = header;

    Entrye7c7b0* home = &table->entries[hash];
    const std::uint64_t homeNext = home->next;
    Valuee7c7b0 value;
    if (homeNext == kFree) {
        home->next = kEnd;
        value = *a_value;
    } else {
        std::uint64_t freeIndex = hash;
        do {
            freeIndex = (freeIndex + 1) & table->mask;
        } while (table->entries[freeIndex].next != kFree);
        Entrye7c7b0* spare = &table->entries[freeIndex];
        if (home->hash == hash) {
            spare->next = homeNext;
            spare->hash = home->hash;
            spare->value = home->value;
            value = *a_value;
            home->next = freeIndex;
        } else {
            std::uint64_t* link = &table->entries[home->hash].next;
            while (*link != hash) {
                link = &table->entries[*link].next;
            }
            spare->next = homeNext;
            spare->hash = home->hash;
            spare->value = home->value;
            *link = freeIndex;
            value = *a_value;
            home->next = kEnd;
        }
    }
    home->hash = hash;
    home->value = value;
}
