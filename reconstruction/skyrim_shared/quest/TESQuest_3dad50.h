// Source exposure: mixed (sibling sources; sibling symbol map; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling bodies; offsets, order and calls corrected from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: only the members the compared function uses are declared.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:957
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c30000_1_o2.cpp:630
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_2_o2.cpp:673 resembles BSTScatterTable::RemoveAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c10000_1_f4.cpp:203 resembles BSTScatterTable::RemoveAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESQuest, BGSDialogueBranch, TESTopic: EXE_RTTI
// TESQuest::RemoveBranch: SYMBOLS(fo4-pdb); a name of this class there, that this function is it is a guess from what the body does
// BSTHashMap, TESQuest::branchedDialogue, a_key: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTable, BSTScatterTableEntry, CalcHash, RemoveAt, capacity, freeCount, sentinel, entries, key, value, next: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HashKeyce25f0: GUESS(low); named as in the merged unit bsscript/TESQuest_3dacb0.h
// BSTArray: declared in bscore/BSTArray.h
// DestructEntry, DestructEntry::a_entry: GUESS(low); as in the merged bscore/BSTHashMap4b6800.h
// RemoveAt::a_value, a_out, RemoveBranch::a_type, a_branch, lastFree, unk00, unk18, unk000, kBranchedTypes: GUESS(low)
// Adapted bodies: TESQuest::RemoveBranch (f4blk_1405d0000_f_o2.cpp:957), BSTScatterTable::RemoveAt (the same body and f4blk_140c30000_1_o2.cpp:630), CC0-1.0; DestructEntry from the merged bscore/BSTHashMap4b6800.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSTArray.h"

class BGSDialogueBranch;
class TESTopic;

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t& a_out, const void* a_key);  // callee at 0xce25f0

// One slot of a scatter table; an unused slot has no next.
template <class K, class V>
struct BSTScatterTableEntry
{
    K                     key;    // 00
    V                     value;  // 08
    BSTScatterTableEntry* next;   // 10
};

// A hash table whose colliding entries are chained inside one block.
template <class K, class V>
class BSTScatterTable
{
public:
    using Entry = BSTScatterTableEntry<K, V>;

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

    // Takes the key's entry out, keeps its chain whole and hands its value out. False when the key is not in the table.
    bool RemoveAt(K a_key, V& a_value)
    {
        const std::uint32_t hash = CalcHash(a_key);
        if (entries) {
            Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                Entry* previous = nullptr;
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        Entry* const next = entry->next;
                        if (next == sentinel) {
                            if (previous) {
                                previous->next = sentinel;
                            }
                            DestructEntry(entry);
                        } else {
                            DestructEntry(entry);
                            memcpy_s(entry, sizeof(Entry), next, sizeof(Entry));
                            next->next = nullptr;
                        }
                        ++freeCount;
                        return true;
                    }
                    previous = entry;
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};

// A hash map; its scatter table starts at +8.
template <class K, class V>
struct BSTHashMap
{
    std::uint64_t         unk00;  // 00
    BSTScatterTable<K, V> table;  // 08
};
static_assert(sizeof(BSTHashMap<BGSDialogueBranch*, BSTArray<TESTopic*>*>) == 0x30, "BSTHashMap size");

class TESQuest
{
public:
    // How many dialogue types file their topics by branch.
    static constexpr std::size_t kBranchedTypes = 2;

    void RemoveBranch(std::int32_t a_type, BGSDialogueBranch* a_branch);  // compared: 0x3dad50

    std::uint8_t                                          unk000[0x118];                     // 000
    BSTHashMap<BGSDialogueBranch*, BSTArray<TESTopic*>*> branchedDialogue[kBranchedTypes];  // 118
};
static_assert(offsetof(TESQuest, branchedDialogue) == 0x118, "TESQuest::branchedDialogue offset");
