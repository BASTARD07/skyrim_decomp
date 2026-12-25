// Source exposure: mixed (sibling sources; community headers; merged units, one of them with names from the 2013 symbol map (sibling symbol map); the pinned image listing).
// Code origin: the append is adapted from the cited sibling body and the table lookup from the merged bsscript/WaitingOnProcessEventScripts_9cb360.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:386
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140620000_1_f4_mbstarray.cpp:370
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14048f420.cpp:54 resembles BSSimpleList::AddTail (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSSimpleList, BSSimpleList::AddTail, apAllocateFn, apArg, m_item, m_pkNext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESTopicInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// NoOpPreviousValueFunctor, SetAtImpl: SYMBOLS(fo4-pdb) STANDIN; as in the merged bscore/BSTScatterTable.h
// TESTopicInfo::Function3f2f20, TESTopicInfo::Function3f4a40, InfoList, InfoListTable, InfoListTable::Entry, InfoListTable::SetAt, InfoListMap, InfoListMap::RemoveAt, InfoListMap::table, g_infoLists209df38, previous: GUESS(low)
// GetAt: SYMBOLS(tesv-2013-map) STANDIN; as in the merged bsscript/WaitingOnProcessEventScripts_9cb360.h
// CRC32Calculator: declared in the included header
// Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// key, value, capacity, freeCount, lastFree, sentinel, entries, a_key, a_value, a_previous, a_size, a_info, hash, found, entry, list, tail, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTHashMap4b6800.h"
#include "bscore/MemoryManager.h"

// A list whose head holds the first item. The other nodes are owned by the node before them.
template <class T>
class BSSimpleList
{
public:
    // An empty list.
    BSSimpleList() : m_item(T()), m_pkNext(nullptr) {}
    // A node that holds one item.
    explicit BSSimpleList(const T& item) : m_item(item), m_pkNext(nullptr) {}

    // Lists and nodes come from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Puts an item at the end. An empty head takes the item itself.
    void AddTail(const T& item, BSSimpleList* (*apAllocateFn)(T, void*), void* apArg)
    {
        if (!item) {
            return;
        }
        BSSimpleList* tail = this;
        while (tail->m_pkNext) {
            tail = tail->m_pkNext;
        }
        if (tail->m_item) {
            tail->m_pkNext = apAllocateFn ? apAllocateFn(item, apArg) : new BSSimpleList(item);
        } else {
            tail->m_item = item;
        }
    }

    T m_item;                // 00
    BSSimpleList* m_pkNext;  // 08
};

class TESTopicInfo;
using InfoList = BSSimpleList<TESTopicInfo*>;

// Stands for a caller that does not ask for the value an insert replaces.
struct NoOpPreviousValueFunctor
{
};

// The table that keeps a list for a topic info. Entries whose keys share a place are chained.
class InfoListTable
{
public:
    struct Entry
    {
        const TESTopicInfo* key;  // 00
        InfoList* value;          // 08
        Entry* next;              // 10; null in a free slot
    };
    static_assert(sizeof(Entry) == 0x18, "InfoListTable::Entry size");

    bool SetAtImpl(const TESTopicInfo* const& a_key, InfoList* const& a_value, NoOpPreviousValueFunctor& a_previous);  // compared callee: 0x3f38c0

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
    Entry* sentinel;          // 10; ends every chain
    std::uint64_t unk18;      // 18
    Entry* entries;           // 20
};
static_assert(offsetof(InfoListTable, entries) == 0x20, "InfoListTable::entries offset");

// The map around the table.
class InfoListMap
{
public:
    void RemoveAt(const TESTopicInfo* const& a_key);  // callee at 0x3f5740, declared only

    std::uint64_t unk00;  // 00
    InfoListTable table;  // 08
};
static_assert(offsetof(InfoListMap, table) == 0x8, "InfoListMap::table offset");

extern InfoListMap g_infoLists209df38;  // rva: 0x209df38

class TESTopicInfo
{
public:
    void Function3f2f20(TESTopicInfo* a_info);  // compared: 0x3f2f20

    // The list kept for this info, or null.
    InfoList* Function3f4a40() const;  // compared callee: 0x3f4a40
};
