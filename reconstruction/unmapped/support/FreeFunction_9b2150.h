// Source exposure: mixed (the pinned image listing; this project's BSTScatterTable header; the sources of bscore/BSTSmartPointer.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x9f6180 (unmapped/support/FreeFunction_9f6180) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9b2150, Function9b1ff0, Function11f82d0, WideCountedObject_11f82d0, DecRef, RefEntry, RefTable, EraseByKey: GUESS(low)
// refCount, unk08, unk00, capacity, freeCount, unk14, sentinel, unk20, entries, key, value, next, DestroyPlace: GUESS(low)
// a_entry, a_key, a_next, a_table, entry, found, hash, link, object, previous, removed: GUESS(low) STANDIN; placeholder names
// HashKey, KeysEqual: from bscore/BSTScatterTable.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// CountedObject: from bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/BSTSmartPointer.h"

// A counted object with its count further in than that of CountedObject.
class WideCountedObject_11f82d0
{
public:
    virtual ~WideCountedObject_11f82d0();  // 00

    // Gives up one reference and returns how many are left.
    std::uint32_t DecRef()
    {
        // Counts are updated atomically across engine threads.
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    std::uint8_t unk08[0x20];  // 08
    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 28
};
static_assert(offsetof(WideCountedObject_11f82d0, refCount) == 0x28, "WideCountedObject_11f82d0::refCount offset");

// One place of the table. It is free while next is null. The table holds one reference to the object.
template <class K, class T>
struct RefEntry
{
    K         key;    // 00
    T*        value;  // 08
    RefEntry* next;   // 10
};

// Frees a place of the table: the link is cleared, the reference is given up and the entry is destroyed, its key with it.
template <class K, class T>
inline void DestroyPlace(RefEntry<K, T>& a_entry, RefEntry<K, T>*& a_next)
{
    T* const object = a_entry.value;
    a_next = nullptr;
    // Drops one reference and tests for the last owner.
    if (object != nullptr && object->DecRef() == 0) {
        delete object;
    }
    a_entry.~RefEntry();
}

// A chained hash table of counted references.
template <class K, class T>
struct RefTable
{
    std::uint8_t      unk00[0x0C];  // 00
    std::uint32_t     capacity;     // 0C
    std::uint32_t     freeCount;    // 10
    std::uint32_t     unk14;        // 14
    RefEntry<K, T>*   sentinel;     // 18
    std::uint64_t     unk20;        // 20
    RefEntry<K, T>*   entries;      // 28
};

// Removes the entry of a_key from its chain and returns whether there was one.
template <class K, class T>
inline bool EraseByKey(RefTable<K, T>& a_table, const K& a_key)
{
    std::uint32_t hash;
    HashKey(hash, a_key);

    bool removed = false;
    if (a_table.entries) {
        RefEntry<K, T>* entry = &a_table.entries[hash & (a_table.capacity - 1)];
        if (entry->next) {
            RefEntry<K, T>* previous = nullptr;
            bool            found = false;
            do {
                if (KeysEqual(entry->key, a_key)) {
                    found = true;
                    removed = true;
                    RefEntry<K, T>*& link = entry->next;
                    if (link == a_table.sentinel) {
                        if (previous) {
                            previous->next = a_table.sentinel;
                        }
                        DestroyPlace(*entry, link);
                    } else {
                        RefEntry<K, T>* const next = link;
                        // The next entry of the chain moves into the place that became free.
                        // The entry is freed by the same step in both branches, so the copy then overwrites a link just cleared.
                        DestroyPlace(*entry, link);
                        memcpy_s(entry, sizeof(*entry), next, sizeof(*entry));
                        next->next = nullptr;
                    }
                    ++a_table.freeCount;
                } else {
                    previous = entry;
                    entry = entry->next;
                }
            } while (!found && entry != a_table.sentinel);
        }
    }
    return removed;
}

bool Function9b2150(RefTable<BSFixedString, CountedObject>* a_table, const BSFixedString& a_key);  // compared: 0x9b2150
bool Function9b1ff0(RefTable<std::uint32_t, CountedObject>* a_table, const std::uint32_t& a_key);  // compared: 0x9b1ff0
bool Function11f82d0(RefTable<std::uint64_t, WideCountedObject_11f82d0>* a_table, const std::uint64_t& a_key);  // compared: 0x11f82d0
