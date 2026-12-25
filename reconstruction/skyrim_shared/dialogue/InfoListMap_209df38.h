// Source exposure: mixed (community headers; merged units, one of them with a name from the 2013 symbol map (sibling symbol map); the pinned image listing; the sources the included headers name).
// Code origin: declarations, except the lookup, which is adapted from the merged bsscript/WaitingOnProcessEventScripts_9cb360.h
// Adapted bodies: InfoListTable::GetAt from BSTHashMap_9cb360::GetAt in the merged bsscript/WaitingOnProcessEventScripts_9cb360.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InfoListTable::SetAtImpl: SYMBOLS(fo4-pdb) STANDIN; as in the included bscore/BSTScatterTable.h
// InfoListTable::GetAt: SYMBOLS(tesv-2013-map) STANDIN; as in the merged lookup named above
// Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InfoListTable, InfoListTable::Entry, InfoListTable::SetAt, InfoListMap, InfoListMap::RemoveAt, InfoListMap::table, g_infoLists209df38, key, value, capacity, freeCount, lastFree, sentinel, entries, a_key, a_value, a_previous, previous, hash, found, entry, unk00, unk18: GUESS(low)
// CRC32Calculator, CRC32Calculator::SizeOf64, NoOpPreviousValueFunctor: from bscore/BSTScatterTable.h; TESTopicInfo, InfoList: from skyrim_shared/dialogue/TESTopicInfo_3f4a40.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTScatterTable.h"
#include "skyrim_shared/dialogue/TESTopicInfo_3f4a40.h"

// The table that keeps a list for a topic info. Entries whose keys share a place are chained.
class InfoListTable
{
public:
    struct Entry
    {
        const TESTopicInfo* key;    // 00
        InfoList*           value;  // 08
        Entry*              next;   // 10; null in a free slot
    };
    static_assert(sizeof(Entry) == 0x18, "InfoListTable::Entry size");

    bool SetAtImpl(const TESTopicInfo* const& a_key, InfoList* const& a_value, NoOpPreviousValueFunctor& a_previous);  // callee at 0x3f38c0

    // Stores a value under a key.
    void SetAt(const TESTopicInfo* a_key, InfoList* a_value)
    {
        NoOpPreviousValueFunctor previous;
        SetAtImpl(a_key, a_value, previous);
    }

    // Copies the value stored for a key and says whether there was one. A miss leaves the output as it was.
    bool GetAt(const TESTopicInfo* const& a_key, InfoList*& a_value) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key));
        bool found = false;
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
        return found;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04; a power of two
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10; ends every chain
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};
static_assert(offsetof(InfoListTable, entries) == 0x20, "InfoListTable::entries offset");

// The map around the table.
class InfoListMap
{
public:
    void RemoveAt(const TESTopicInfo* const& a_key);  // callee at 0x3f5740

    std::uint64_t unk00;  // 00
    InfoListTable table;  // 08
};
static_assert(offsetof(InfoListMap, table) == 0x8, "InfoListMap::table offset");

extern InfoListMap g_infoLists209df38;  // rva: 0x209df38
