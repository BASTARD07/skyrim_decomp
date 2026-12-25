// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing
// Adapted bodies: InventoryEntryData::RemoveLeveledItemExtra, BSSimpleList::Remove and BSSimpleList::RemoveAll from the cited siblings; BSWriteLockGuard is the included one
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_004a0000_od.cpp:4038
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_8_o2.cpp:557
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5560
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_0_f4.cpp:166 resembles BSSimpleList::Remove (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:40617 resembles ExtraDataList::IsEmpty (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there
// InventoryEntryData, object, extraLists, countDelta, TESBoundObject, BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList, BaseExtraList::data, BaseExtraList::presence, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// InventoryEntryData::RemoveLeveledItemExtra, ExtraDataList::RemoveExtra: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSSimpleList::Remove: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList, RemoveAll, m_item, m_pkNext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// ExtraDataList::GetLeveledItem: GUESS(low); as in the merged unit skyrim_shared/extradata/BSExtraDataList.h
// ExtraDataList::RemoveExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::IsEmpty: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unk00, unk14, Deleter, following, previous, node, a_item, a_deleter, a_context, a_extra, a_destroy: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"

class BSExtraData;
class TESBoundObject;

// A singly linked list whose head node is stored inline.
template <class T>
class BSSimpleList
{
public:
    using Deleter = void (*)(BSSimpleList*, void*);

    // Frees the nodes after this one.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // Frees every node after the head, through the deleter when one is given, and empties the head.
    void RemoveAll(Deleter a_deleter, void* a_context)
    {
        while (m_pkNext) {
            BSSimpleList* following = m_pkNext->m_pkNext;
            m_pkNext->m_pkNext = nullptr;
            if (a_deleter) {
                a_deleter(m_pkNext, a_context);
            } else {
                delete m_pkNext;
            }
            m_pkNext = following;
        }
        m_item = nullptr;
    }

    // Tells whether the list holds nothing.
    bool IsEmpty() const { return !m_pkNext && !m_item; }

    // Takes the first node that holds the item out of the list.
    void Remove(const T& a_item)
    {
        if (!a_item || IsEmpty()) {
            return;
        }

        BSSimpleList* node = this;
        BSSimpleList* previous = this;
        while (node && node->m_item != a_item) {
            previous = node;
            node = node->m_pkNext;
        }
        if (!node) {
            return;
        }

        if (node == this) {
            BSSimpleList* following = m_pkNext;
            if (following) {
                m_pkNext = following->m_pkNext;
                m_item = following->m_item;
                following->m_pkNext = nullptr;
                delete following;
            } else {
                m_item = nullptr;
            }
        } else {
            previous->m_pkNext = node->m_pkNext;
            node->m_pkNext = nullptr;
            delete node;
        }
    }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};

class ExtraDataList
{
public:
    BSExtraData* GetLeveledItem() const;                         // callee at 0x164830
    void RemoveExtraDataUnsafe(BSExtraData* a_extra, bool a_destroy);  // callee at 0x156ea0; unlinks a record, the lock is held

    // Takes a record out of the list under the list's write lock.
    void RemoveExtra(BSExtraData* a_extra, bool a_destroy)
    {
        BSWriteLockGuard guard(_lock);
        RemoveExtraDataUnsafe(a_extra, a_destroy);
    }

    // Tells whether no record is left.
    bool IsEmpty() const { return !data; }

private:
    std::uint64_t   unk00;     // 00
    BSExtraData*    data;      // 08
    std::uint8_t*   presence;  // 10
    BSReadWriteLock _lock;     // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class InventoryEntryData
{
public:
    BSExtraData* RemoveLeveledItemExtra();  // compared: 0x228f10

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");
