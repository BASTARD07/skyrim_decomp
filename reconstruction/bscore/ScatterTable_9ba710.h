// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// ScatterTable_9ba710, ScatterTableEntry_9ba710, ScatterTableIterator_9ba710, Clear, DestroyEntries, Discard, Teardown, key, value, next, current, a_current, a_entries, a_discard, entry, left, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low) STANDIN; the engine's chained hash table; the merged bsscript/BSTScatterTable_7c8140.h and bsscript/SkyrimVM_9e3fb0.h can also empty a table and keep its block, but walk it with a plain pointer
#pragma once

#include <cstddef>
#include <cstdint>

// One place of the table. It is free while next is null.
template <class K, class V>
struct ScatterTableEntry_9ba710
{
    K                         key;
    V                         value;
    ScatterTableEntry_9ba710* next;
};

// A position in the block of entries.
template <class Entry>
class ScatterTableIterator_9ba710
{
public:
    explicit ScatterTableIterator_9ba710(Entry* a_current) : current(a_current) {}

    Entry* operator->() const { return current; }

    // Moves to the next entry.
    ScatterTableIterator_9ba710& operator++()
    {
        ++current;
        return *this;
    }

private:
    Entry* current;  // 00
};

// A hash table whose entries lie in one block. Teardown::Discard gets the key and the value of an entry before it goes away.
template <class K, class V, class Teardown>
class ScatterTable_9ba710
{
public:
    using Entry = ScatterTableEntry_9ba710<K, V>;
    using DiscardFunction = void (*)(K*, V*);

    ~ScatterTable_9ba710();

    // Empties the table and keeps its block.
    // guess: a caller may give a callback in place of the teardown, as with ValueTable::Clear in the merged bssystem/OwningMap_244f90.h.
    void Clear(DiscardFunction a_discard = nullptr)
    {
        if (entries) {
            DestroyEntries(entries, a_discard);
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

private:
    // Ends the keys and the values of all used entries and marks the entries as free.
    void DestroyEntries(Entry* a_entries, DiscardFunction a_discard)
    {
        ScatterTableIterator_9ba710<Entry> entry(a_entries);
        std::uint32_t                      left = capacity;
        while (left--) {
            if (entry->next) {
                if (a_discard) {
                    a_discard(&entry->key, &entry->value);
                } else {
                    Teardown::Discard(&entry->key, &entry->value);
                }
                entry->next = nullptr;
                entry->value.~V();
                entry->key.~K();
            }
            ++entry;
        }
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    const Entry*  sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};
