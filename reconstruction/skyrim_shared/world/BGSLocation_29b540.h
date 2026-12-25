// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; symbol names from the 2013 linker map; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; the table iteration and BSTTuple follow other bodies, listed below; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: only the members the compared function uses are declared.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_1_o2.cpp:643
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141110000_c_o2.cpp:72 (BSTTuple::operator=)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14016dd00.cpp:142 (Iterator::operator++)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074fd80.cpp:370 (BSTHashMap::GetAt for an iterator, read after the match)
// BGSLocation: EXE_RTTI
// BGSLocation::SaveGameStaticData, apSaveGameBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSaveGameBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveFormID: SYMBOLS(tesv-2013-map); as in the merged saveload/BGSSaveGameBuffer_639a80.h
// a_data, a_size, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveVariable, a_value, a_formID, a_unusedMetaDataArg, a_swapSize, a_flags: GUESS(low); as in the merged saveload/BGSSaveGameBuffer.h and BGSSaveGameBuffer_639a80.h
// BSTTuple, first, second, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the copy assignment without a self-assignment test is that of the cited sibling BSTTuple
// BSReadWriteLock, BSReadLockGuard: declared in bscore/BSReadWriteLock.h
// Iterator, pEntry, pEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bscore/BSTScatterTable436e90.h
// BSTScatterTable29b540, Entry, FirstUsedEntry, begin, end, pSentinel, pEntries, uiSize, uiFree, uiLastFree: GUESS(low) STANDIN; as in the merged bscore/BSTScatterTable436e90.h
// g_lock31a5738: GUESS(low); as in the merged bscore/BSReadWriteLock_ef20.h
// g_table207b720: GUESS(low); as in the merged bsscript/BSTScatterTableBase_197a0.h, here with the fields of key and value
// BSTHashMap::GetAt (GetAt of the table here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the test of the entry belongs to it there too
// SavedValue29b540, Count, unk00, unk18, a_entry, a_end, a_iter, a_key, a_position, kValueSwapSize: GUESS(low)
// Adapted bodies: Iterator, begin, end and FirstUsedEntry follow the merged bscore/BSTScatterTable436e90.h; BSTTuple::operator= follows the cited sibling (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"

// Two values kept together.
template <class T1, class T2>
struct BSTTuple
{
    BSTTuple() : first(), second() {}

    // Copies member by member.
    BSTTuple& operator=(const BSTTuple& a_rhs)
    {
        first = a_rhs.first;
        second = a_rhs.second;
        return *this;
    }

    T1 first;   // 00
    T2 second;  // 04 for two four-byte values
};

// What the table keeps for a form; the meaning of the two values is unknown.
using SavedValue29b540 = BSTTuple<std::uint32_t, std::uint32_t>;
static_assert(sizeof(SavedValue29b540) == 0x8, "SavedValue29b540 size");

// A hash table from a form ID to a value. Colliding entries are chained; the last entry of a chain points to the
// sentinel, and a free entry has no next one.
class BSTScatterTable29b540
{
public:
    struct Entry
    {
        std::uint32_t    first;   // 00
        SavedValue29b540 second;  // 04
        Entry*           next;    // 10
    };
    static_assert(sizeof(Entry) == 0x18, "table entry size");

    struct Iterator
    {
        Iterator(Entry* a_entry, Entry* a_end) : pEntry(a_entry), pEnd(a_end) {}

        // Goes to the next used entry.
        Iterator& operator++()
        {
            do {
                ++pEntry;
            } while (pEntry < pEnd && !pEntry->next);
            return *this;
        }

        bool operator!=(const Entry* a_position) const { return pEntry != a_position; }

        Entry* pEntry;  // 00
        Entry* pEnd;    // 08
    };

    // The first used entry.
    Iterator begin() const
    {
        Iterator     first(nullptr, nullptr);
        Entry* const table = pEntries;
        if (table) {
            first.pEntry = table;
            first.pEnd = table + uiSize;
            first.pEntry = FirstUsedEntry(first.pEntry, first.pEnd);
        }
        return first;
    }

    // The place behind the last entry.
    Entry* end() const { return pEntries ? pEntries + uiSize : nullptr; }

    // Copies out the key and the value an iterator stands at.
    // NOTE: original: without an entry nothing is written, and the caller does not learn it
    void GetAt(const Iterator& a_iter, std::uint32_t& a_key, SavedValue29b540& a_value) const
    {
        if (a_iter.pEntry) {
            a_key = a_iter.pEntry->first;
            a_value = a_iter.pEntry->second;
        }
    }

    // How many entries are used.
    std::uint32_t Count() const { return uiSize - uiFree; }

private:
    // Returns the first used entry from a place on, or the end.
    static Entry* FirstUsedEntry(Entry* a_entry, Entry* a_end)
    {
        bool found = false;
        while (!found && a_entry < a_end) {
            if (a_entry->next) {
                found = true;
            } else {
                ++a_entry;
            }
        }
        return a_entry;
    }

    std::uint32_t unk00;       // 00
    std::uint32_t uiSize;      // 04
    std::uint32_t uiFree;      // 08
    std::uint32_t uiLastFree;  // 0C
    Entry*        pSentinel;   // 10
    std::uint64_t unk18;       // 18
    Entry*        pEntries;    // 20
};

extern BSReadWriteLock       g_lock31a5738;
extern BSTScatterTable29b540 g_table207b720;  // guarded by the lock above

class BGSSaveGameBuffer
{
public:
    // Element size handed on for values that are not byte-swapped.
    static constexpr std::uint32_t kValueSwapSize = 1;

    void SaveVariable(std::uint32_t a_value);                                                                          // callee at 0x639cd0
    void SaveFormID(std::uint32_t a_formID, std::uint32_t a_unusedMetaDataArg);                                         // callee at 0x639a80
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // callee at 0x639f00
};

// Partial view: the base classes TESForm, TESFullName and BGSKeywordForm are left out.
class BGSLocation
{
public:
    static void SaveGameStaticData(BGSSaveGameBuffer* apSaveGameBuffer);  // compared: 0x29b540
};
