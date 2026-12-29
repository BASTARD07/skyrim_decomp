// Source exposure: mixed (sibling game-code names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSCRC32, hashValue, GrowingScatterTable, Grow, Insert, Entry, sentinel, storage, entries, buffer, allocator, Allocate, Deallocate, kInitialSize: GUESS(low)
// InlineScatterStorage, HeapScatterStorage, ScatterAllocator, a_count, a_entries, a_bytes, a_align, a_ptr, a_key, a_source, Traits, Storage, T, N: GUESS(low)
// BSTScatterTableKernel, BSTScatterTableTraits, BSTScatterTableEntry, GetNewEntry, Key, uiSize, uiFree, uiLastFree, pNext: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declared in the included header
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "BSTScatterTableKernel_12b7770.h"

// The hash of a 32-bit key.
struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);  // callee at 0xce2570

    std::uint32_t hashValue;
};

// Where a table gets its entries from when it keeps them on a heap.
struct ScatterAllocator
{
    void* Allocate(std::size_t a_bytes, std::uint32_t a_align);
    void Deallocate(void* a_ptr);
};

// Entry storage on a heap; a table starts with 8 entries.
template <class Entry>
struct HeapScatterStorage
{
    static constexpr std::uint32_t kInitialSize = 8;

    // A block for a_count entries, or null when there is no memory.
    Entry* Allocate(std::uint32_t a_count)
    {
        return static_cast<Entry*>(allocator->Allocate(static_cast<std::size_t>(a_count) * sizeof(Entry), 8u));
    }

    // Gives a block back.
    void Deallocate(Entry* a_entries) { allocator->Deallocate(a_entries); }

    ScatterAllocator* allocator;  // 00
    Entry*            entries;    // 08
};

// Entry storage inside the table: N entries that are never given back.
// BUG: the original hands out the same N entries whatever count is asked for, so a table that grows a second time loses
// its entries and records more room than it has.
template <class Entry, std::uint32_t N>
struct InlineScatterStorage
{
    static constexpr std::uint32_t kInitialSize = N;

    // The stored entries.
    Entry* Allocate(std::uint32_t) { return buffer; }

    // Nothing to give back.
    void Deallocate(Entry*) {}

    Entry  buffer[N];  // 00
    Entry* entries;    // N * sizeof(Entry)
};

// A chained hash table over a 32-bit key whose entries come from Storage.
template <class Traits, class Storage>
class GrowingScatterTable : public BSTScatterTableKernel<Traits>
{
public:
    using Entry = typename BSTScatterTableKernel<Traits>::EntryType;

    // Gives an empty table its first entries. A table that has entries already gets twice the size and its entries
    // inserted again.
    void Grow();

    Entry*  sentinel;  // 10
    Storage storage;   // 18

private:
    // Stores a copy of an entry whose key is not in the table yet.
    void Insert(const Entry& a_source);
};

template <class Traits, class Storage>
inline void GrowingScatterTable<Traits, Storage>::Insert(const Entry& a_source)
{
    const BSCRC32 keyHash(a_source.Key);
    Entry* table = storage.entries;
    if (table != nullptr) {
        Entry* slot = &table[keyHash.hashValue & (this->uiSize - 1)];
        if (slot->pNext == nullptr) {
            *slot = a_source;
            slot->pNext = sentinel;
            --this->uiFree;
        } else {
            Entry* freeSlot = this->GetNewEntry(table);
            const BSCRC32 slotHash(slot->Key);
            Entry* previous = &table[slotHash.hashValue & (this->uiSize - 1)];
            if (slot == previous) {
                memcpy_s(freeSlot, sizeof(Entry), &a_source, sizeof(Entry));
                freeSlot->pNext = slot->pNext;
                slot->pNext = freeSlot;
            } else {
                // The slot is held by an entry of another chain: move that entry away.
                while (previous->pNext != slot) {
                    previous = previous->pNext;
                }
                memcpy_s(freeSlot, sizeof(Entry), slot, sizeof(Entry));
                previous->pNext = freeSlot;
                *slot = a_source;
                slot->pNext = sentinel;
            }
        }
    }
}

template <class Traits, class Storage>
void GrowingScatterTable<Traits, Storage>::Grow()
{
    const std::uint32_t oldSize = this->uiSize;
    Entry* oldEntries = storage.entries;
    const std::uint32_t newSize = oldSize != 0 ? oldSize * 2 : Storage::kInitialSize;

    Entry* newEntries = storage.Allocate(newSize);
    storage.entries = newEntries;
    this->uiSize = newSize;
    this->uiFree = newSize;
    this->uiLastFree = newSize;
    if (newEntries != nullptr) {
        for (std::uint32_t i = newSize; i != 0; --i, ++newEntries) {
            newEntries->pNext = nullptr;
        }
    }

    if (oldEntries != nullptr) {
        const Entry* source = oldEntries;
        for (std::uint32_t i = oldSize; i != 0; ++source) {
            --i;
            if (source->pNext != nullptr) {
                Insert(*source);
            }
        }
        storage.Deallocate(oldEntries);
    }
}
