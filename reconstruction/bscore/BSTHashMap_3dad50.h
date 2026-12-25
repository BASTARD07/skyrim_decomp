// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: the walk and the removal are adapted from the cited sibling bodies, the search from a merged unit, corrected to the pinned image listing
// Adapted bodies: BSTHashMap::iterator, BSTHashMap::begin, BSTHashMap::end and BSTHashMap::GetAt from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:800 and :831, BSTScatterTable::RemoveAt from src/f4staging/f4blk_1405d0000_f_o2.cpp:957 and src/f4staging/f4blk_140c30000_1_o2.cpp:630 there (CC0-1.0); DestructEntry from the merged bscore/BSTHashMap4b6800.h; BSTScatterTable::Find from VariableIndexTable::Find in the merged gamebryo/nianimation/BShkbAnimationGraph_bd5830.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_2_o2.cpp:766 (names only; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:162 resembles BSTScatterTableEntry::IsEmpty (found by the origin check; nothing was adapted from it; CC0-1.0)
// The table starts eight bytes into the map, because the functions that work on a table get that address; the community class counts its offsets from the start of the map.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:800
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:831
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:957
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c30000_1_o2.cpp:630
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_4_f4.cpp:228 resembles iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074fd80.cpp:363 resembles BSTHashMap::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074fd80.cpp:365 resembles BSTHashMap::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_2_o2.cpp:673 resembles BSTScatterTable::RemoveAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c10000_1_f4.cpp:203 resembles BSTScatterTable::RemoveAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTHashMap, _capacity, _free, _good, _sentinel, a_key, a_entry, a_value, BSTScatterTable::hash: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTable, BSTScatterTable::CalcHash, BSTScatterTable::RemoveAt, BSTScatterTableEntry, BSTScatterTableEntry::IsEmpty, first, second, next, iterator, iterator::entry, iterator::last, begin, end, GetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the table begins behind the first eight bytes of the map, where the callees at 0x4d1b00 and 0x4d1bf0 take it, so its offsets are eight less than in the community header
// HashKeyce25f0: GUESS(low); as in the merged unit bsscript/TESQuest_3dacb0.h; the merged bscore/BSTScatterTable.h calls it CRC32Calculator::SizeOf64 and has another table class of the name used here
// DestructEntry: GUESS(low); as in the merged bscore/BSTHashMap4b6800.h
// BSTScatterTable::Find, BSTScatterTable::UnloadEntry, BSTScatterTable::ClearEach, Unloader, _entries, table, a_out, a_unload, a_free, a_last, a_rhs, a_iter, previous, found, unk00, unk18: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t& a_out, const void* a_key);  // callee at 0xce25f0

// One slot of a table. Colliding entries are chained; a slot without a successor is free.
template <class K, class V>
struct BSTScatterTableEntry
{
    bool IsEmpty() const { return !next; }

    K                     first;   // 00
    V                     second;  // 08
    BSTScatterTableEntry* next;    // 10
};

// A hash table whose entries lie in one block.
template <class K, class V>
class BSTScatterTable
{
public:
    using Entry = BSTScatterTableEntry<K, V>;
    using Unloader = void (*)(const K&, const V&);

    ~BSTScatterTable() { ClearEach(UnloadEntry, true); }

    static void UnloadEntry(const K& a_key, const V& a_value);  // callee at 0x4d45a0 or 0x4d45b0 for the obstacle maps
    void        ClearEach(Unloader a_unload, bool a_free);      // callee at 0x4d1b00 or 0x4d1bf0 for the obstacle maps

    // The hash of a key.
    static std::uint32_t CalcHash(const K& a_key)
    {
        std::uint32_t hash;
        HashKeyce25f0(hash, a_key);
        return hash;
    }

    // Ends the use of an entry: the place is free and its contents are destroyed.
    static void DestructEntry(Entry* a_entry)
    {
        a_entry->next = nullptr;
        a_entry->~Entry();
    }

    // The entry of a key, or null when the key is not in the table.
    const Entry* Find(const K& a_key) const
    {
        const std::uint32_t hash = CalcHash(a_key);
        if (_entries) {
            const Entry* entry = &_entries[hash & (_capacity - 1)];
            if (!entry->IsEmpty()) {
                do {
                    if (entry->first == a_key) {
                        return entry;
                    }
                    entry = entry->next;
                } while (entry != _sentinel);
            }
        }
        return nullptr;
    }

    // Takes the key's entry out, keeps its chain whole and hands its value out. False when the key is not in the table.
    bool RemoveAt(K a_key, V& a_value)
    {
        const std::uint32_t hash = CalcHash(a_key);
        if (_entries) {
            Entry* entry = &_entries[hash & (_capacity - 1)];
            if (entry->next) {
                Entry* previous = nullptr;
                do {
                    if (entry->first == a_key) {
                        a_value = entry->second;
                        Entry* const next = entry->next;
                        if (next == _sentinel) {
                            if (previous) {
                                previous->next = _sentinel;
                            }
                            DestructEntry(entry);
                        } else {
                            // The next entry of the chain moves into the place that became free.
                            DestructEntry(entry);
                            memcpy_s(entry, sizeof(Entry), next, sizeof(Entry));
                            next->next = nullptr;
                        }
                        ++_free;
                        return true;
                    }
                    previous = entry;
                    entry = entry->next;
                } while (entry != _sentinel);
            }
        }
        return false;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t _capacity;  // 04
    std::uint32_t _free;      // 08
    std::uint32_t _good;      // 0C
    Entry*        _sentinel;  // 10
    std::uint64_t unk18;      // 18
    Entry*        _entries;   // 20
};

template <class K, class V>
class BSTHashMap
{
public:
    using Entry = BSTScatterTableEntry<K, V>;

    // Walks over the used entries.
    class iterator
    {
    public:
        iterator(Entry* a_entry, Entry* a_last) : entry(a_entry), last(a_last) {}

        // Goes to the next used entry.
        iterator& operator++()
        {
            do {
                ++entry;
            } while (entry < last && entry->IsEmpty());
            return *this;
        }
        bool operator!=(const iterator& a_rhs) const { return entry != a_rhs.entry; }

        Entry* entry;  // 00
        Entry* last;   // 08
    };

    // Gives the first used entry.
    iterator begin() const
    {
        Entry* entry = nullptr;
        Entry* last = nullptr;
        if (table._entries) {
            last = table._entries + table._capacity;
            bool found = false;
            entry = table._entries;
            while (!found && entry < last) {
                if (!entry->IsEmpty()) {
                    found = true;
                } else {
                    ++entry;
                }
            }
        }
        return iterator(entry, last);
    }

    // Gives the place behind the last entry.
    iterator end() const
    {
        Entry* const last = table._entries ? table._entries + table._capacity : nullptr;
        return iterator(last, last);
    }

    // Copies the value an iterator stands at. The test of the entry belongs to GetAt, as in the cited sibling; without an entry
    // nothing is copied.
    void GetAt(const iterator& a_iter, V& a_value) const
    {
        if (a_iter.entry) {
            a_value = a_iter.entry->second;
        }
    }

    std::uint64_t         unk00;  // 00
    BSTScatterTable<K, V> table;  // 08
};
static_assert(sizeof(BSTHashMap<void*, void*>) == 0x30, "BSTHashMap size");
