// Source exposure: mixed (community headers; merged units, one of them with a name from the 2013 symbol map (sibling symbol map); the pinned image listing; the sources the included headers name).
// Code origin: declarations, except the small insert helper, which is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InfoListTable::SetAtImpl: SYMBOLS(fo4-pdb) STANDIN; as in the included bscore/BSTScatterTable.h
// Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InfoListTable, InfoListTable::Entry, InfoListTable::SetAt, InfoListMap, InfoListMap::table, g_infoLists209df38, key, value, capacity, freeCount, lastFree, sentinel, entries, a_key, a_value, a_previous, previous, unk00, unk18: GUESS(low)
// NoOpPreviousValueFunctor: from bscore/BSTScatterTable.h; TESTopicInfo, InfoList: from skyrim_shared/dialogue/TESTopicInfo_3f4a40.h; labelled there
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
    std::uint64_t unk00;  // 00
    InfoListTable table;  // 08
};
static_assert(offsetof(InfoListMap, table) == 0x8, "InfoListMap::table offset");

extern InfoListMap g_infoLists209df38;  // rva: 0x209df38
