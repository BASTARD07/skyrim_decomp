// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps follow the merged Table1c56f0::Clear (unmapped/support/Table1c56f0.cpp), plus a store that clears each used entry's chain pointer before the entry is destroyed.
// BSTScatterTable_1740120, ClearEachImpl, Entry, key, value, next, capacity, freeCount, lastFree, entries, a_visit, a_releaseStorage: GUESS(low); as labelled in the included bscore/BSTScatterTable_1740120.h
// Key1746690, Value1746690, Table1746690: GUESS(low); as labelled in the included bscore/Key1746690.h
// MemoryManager, Instance, Deallocate: declared and labelled in the included bscore/MemoryManager.h
// entry, remaining, storage: GUESS(low)
#pragma once

#include <cstdint>

#include "Key1746690.h"
#include "MemoryManager.h"

// Shows every entry in use to a_visit and destroys it, frees the storage when asked to, then counts every slot as free.
// The merged unmapped/support/Table1c56f0.h models tables of this layout under another name and keeps this body in its .cpp,
// so the body is written here for the table type that the static-table units use. It stays out of
// bscore/BSTScatterTable_1740120.h because that header's destructor calls it, and the static-table teardowns call it out of line.
template <class Key, class Value>
void BSTScatterTable_1740120<Key, Value>::ClearEachImpl(void (*a_visit)(const Key&, const Value&), bool a_releaseStorage)
{
    Entry* entry = entries;
    if (entry) {
        for (std::uint32_t remaining = capacity; remaining != 0; ++entry) {
            --remaining;
            if (entry->next) {
                a_visit(entry->key, entry->value);
                entry->next = nullptr;
                entry->~Entry();
            }
        }
        if (a_releaseStorage) {
            void* const storage = entries;
            MemoryManager::Instance().Deallocate(storage, false);
            capacity = 0;
            entries = nullptr;
        }
    } else {
        capacity = 0;
    }
    freeCount = capacity;
    lastFree = capacity;
}
