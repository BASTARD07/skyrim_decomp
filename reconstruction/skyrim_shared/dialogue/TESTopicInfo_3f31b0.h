// Source exposure: mixed (sibling sources; community headers; merged units, one of them with a name from the 2013 symbol map (sibling symbol map); the pinned image listing).
// Code origin: the list members are adapted from the cited sibling bodies and the table lookup from the merged bsscript/WaitingOnProcessEventScripts_9cb360.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:161
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5560
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsbatchrenderer.cpp:144
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_2_f4.cpp:45
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140620000_1_o2.cpp:174
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/testopicinfo.cpp:228
// BSSimpleList, BSSimpleList::RemoveHead, BSSimpleList::IsEmpty, DeallocateFunction, apDeallocateFn, apArg, apNode, apArgument, pSecond, m_item, m_pkNext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList::RemoveAll: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// TESTopicInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// GetAt: SYMBOLS(tesv-2013-map) STANDIN; as in the merged lookup named above
// TESTopicInfo::Function3f31b0, TESTopicInfo::Function3f4a40, TESTopicInfo::RemoveFirst, InfoList, InfoListTable, InfoListTable::Entry, InfoListTable::SetAt, previous, InfoListMap, InfoListMap::RemoveAt, InfoListMap::table, g_infoLists209df38: GUESS(low)
// NoOpPreviousValueFunctor, SetAtImpl: SYMBOLS(fo4-pdb) STANDIN; as in the merged bscore/BSTScatterTable.h
// Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// key, value, capacity, freeCount, lastFree, sentinel, entries, a_key, a_value, a_previous, hash, found, entry, list, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTHashMap4b6800.h"

// A list whose head holds the first item. The other nodes are owned by the node before them.
template <class T>
class BSSimpleList
{
public:
    typedef void (*DeallocateFunction)(BSSimpleList* apNode, void* apArgument);

    // Deletes every node after the head.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    bool IsEmpty() const;  // compared callee: 0x3f4790

    // Empties the list. The nodes are handed to apDeallocateFn or, without one, deleted.
    void RemoveAll(DeallocateFunction apDeallocateFn, void* apArg)
    {
        while (m_pkNext) {
            BSSimpleList* pNext = m_pkNext->m_pkNext;
            m_pkNext->m_pkNext = nullptr;
            if (apDeallocateFn) {
                apDeallocateFn(m_pkNext, apArg);
            } else {
                delete m_pkNext;
            }
            m_pkNext = pNext;
        }
        m_item = T();
    }

    // Takes the first item out; the item of the next node moves up and that node is freed the same way.
    void RemoveHead(DeallocateFunction apDeallocateFn, void* apArg)
    {
        BSSimpleList* pSecond = m_pkNext;
        if (pSecond) {
            m_pkNext = pSecond->m_pkNext;
            m_item = pSecond->m_item;
            pSecond->m_pkNext = nullptr;
            if (apDeallocateFn) {
                apDeallocateFn(pSecond, apArg);
            } else {
                delete pSecond;
            }
        } else {
            m_item = T();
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
    void Function3f31b0();  // compared: 0x3f31b0

    // The list kept for this info, or null.
    InfoList* Function3f4a40() const;  // compared callee: 0x3f4a40

    // Takes the first item out of the list kept for this info.
    void RemoveFirst()
    {
        InfoList* list = nullptr;
        g_infoLists209df38.table.GetAt(this, list);
        // NOTE: original; the list is not tested here, the caller has seen that it exists.
        list->RemoveHead(nullptr, nullptr);
    }
};
