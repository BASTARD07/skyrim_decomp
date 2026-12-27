// Source exposure: mixed (the pinned image listing; this project's BSTScatterTable header; the sources of bscore/BSTSmartPointer.h, labelled there).
// Code origin: adapted from this project's reconstructions of 0x9b2150 (unmapped/support/FreeFunction_9b2150) and 0x9f6180 and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1173ef0 Function1173ef0
// CI hash: 0x1173ef0 ?Function1173ef0@@YA_NPEAURefValueTable_1173ef0@@AEBI@Z
// Adapted bodies: 0x9b2150 (reconstruction/unmapped/support/FreeFunction_9b2150.cpp).
#include "FreeFunction_1173ef0.h"

// 0x1173ef0
// Removes the value stored under a number and returns whether there was one.
bool Function1173ef0(RefValueTable_1173ef0* a_table, const std::uint32_t& a_key)
{
    std::uint32_t hash;
    HashKey(hash, a_key);

    bool removed = false;
    if (a_table->entries) {
        RefValueEntry_1173ef0* entry = &a_table->entries[hash & (a_table->capacity - 1)];
        if (entry->next) {
            RefValueEntry_1173ef0* previous = nullptr;
            bool                 found = false;
            do {
                if (entry->key == a_key) {
                    found = true;
                    removed = true;
                    RefValueEntry_1173ef0*& link = entry->next;
                    if (link == a_table->sentinel) {
                        if (previous) {
                            previous->next = a_table->sentinel;
                        }
                        link = nullptr;
                        entry->~RefValueEntry_1173ef0();
                    } else {
                        RefValueEntry_1173ef0* const next = link;
                        // The next entry of the chain moves into the place that became free.
                        // The entry is freed by the same step in both branches, so the copy then overwrites a link just cleared.
                        link = nullptr;
                        entry->~RefValueEntry_1173ef0();
                        memcpy_s(entry, sizeof(*entry), next, sizeof(*entry));
                        next->next = nullptr;
                    }
                    ++a_table->freeCount;
                } else {
                    previous = entry;
                    entry = entry->next;
                }
            } while (!found && entry != a_table->sentinel);
        }
    }
    return removed;
}
