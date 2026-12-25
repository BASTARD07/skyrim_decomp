// Source exposure: mixed (the pinned image listing; sibling sources; community headers; CrashLogger names; the executable's run-time type information).
// Code origin: adapted from the cited sibling bodies; layouts, the lock and the calls come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InventoryEntryData::CountAndPruneEntries and the BSSimpleList members; the list destructor and RemoveAll as in the merged leaves/SimpleListDeletingDtor.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:414
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:860
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5557 resembles BSSimpleList::~BSSimpleList (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561 resembles BSSimpleList::RemoveAll (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404812d0.cpp:120 resembles BSSimpleList::RemoveAll (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_2_f4.cpp:61 resembles BSSimpleList::Remove (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_1_o2.cpp:325 resembles BSSimpleList::Remove (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CountAndPruneEntries, ExtraDataList::IsExtraDefaultforContainer, BaseExtraList_ItemsInList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSSimpleList::GetItem, GetNext, IsEmpty, Remove: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSSimpleList::RemoveAll, BSSimpleList::DeallocateFunction, apNode, apArgument, apDeallocateFn, apArg, m_item, m_pkNext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the header include/BSSimpleList.h there
// BSSimpleList::~BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData, InventoryEntryData::object, extraLists, countDelta, TESBoundObject, ExtraDataList, BSSimpleList, T, BaseExtraList, BSExtraData, PresenceBitfield, ExtraDataList::_extraData, ExtraDataList::_lock, BaseExtraList::data, BaseExtraList::presence: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseExtraList::~BaseExtraList: EXE_RTTI; the class table of the image has this one function
// ExtraDataList::GetCount: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::RemoveCount, ExtraDataList::Function1573b0: GUESS(low); the names of the merged units that compare these callees
// a_item, a_wornIgnore, previous, current, moved, rest: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"

class BSExtraData;
class TESBoundObject;
struct PresenceBitfield;

// The extra data of one object and the kinds it has.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

class ExtraDataList
{
public:
    ~ExtraDataList();  // callee at 0x157470

    // Whether the list holds only data every item in a container may have.
    bool          IsExtraDefaultforContainer(bool a_wornIgnore) const;  // callee at 0x15f0b0
    std::int16_t  GetCount() const;                                     // callee at 0x1648f0
    void          RemoveCount();                                        // callee at 0x16e870
    std::uint32_t Function1573b0() const;                               // callee at 0x1573b0

    // Counts the entries while no one may change them.
    std::uint32_t BaseExtraList_ItemsInList()
    {
        BSReadLockGuard guard(_lock);
        return Function1573b0();
    }

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A singly linked list that starts with its first item.
template <class T>
class BSSimpleList
{
public:
    using DeallocateFunction = void (*)(BSSimpleList* apNode, void* apArgument);

    // Deletes the nodes that follow.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // Frees every node after this one, with the given function if there is one, then empties this one.
    void RemoveAll(DeallocateFunction apDeallocateFn, void* apArg)
    {
        while (m_pkNext) {
            BSSimpleList* rest = m_pkNext->m_pkNext;
            m_pkNext->m_pkNext = nullptr;
            if (apDeallocateFn) {
                apDeallocateFn(m_pkNext, apArg);
            } else {
                delete m_pkNext;
            }
            m_pkNext = rest;
        }
        m_item = T();
    }

    T&            GetItem() { return m_item; }
    BSSimpleList* GetNext() { return m_pkNext; }

    // Whether the list holds nothing; an empty list is one node without an item.
    bool IsEmpty() const { return !m_pkNext && !m_item; }

    // Takes the first node with the item out of the list; the node after a removed first one moves into its place.
    void Remove(const T& a_item)
    {
        if (!a_item || IsEmpty()) {
            return;
        }

        BSSimpleList* current = this;
        BSSimpleList* previous = this;
        while (current && current->m_item != a_item) {
            previous = current;
            current = current->m_pkNext;
        }

        if (current) {
            if (current == this) {
                if (m_pkNext) {
                    BSSimpleList* moved = m_pkNext;
                    m_pkNext = moved->m_pkNext;
                    m_item = moved->m_item;
                    moved->m_pkNext = nullptr;
                    delete moved;
                } else {
                    m_item = nullptr;
                }
            } else {
                previous->m_pkNext = current->m_pkNext;
                current->m_pkNext = nullptr;
                delete current;
            }
        }
    }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};

class InventoryEntryData
{
public:
    std::int32_t CountAndPruneEntries();

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");
