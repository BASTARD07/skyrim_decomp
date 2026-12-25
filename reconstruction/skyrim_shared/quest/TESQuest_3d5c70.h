// Source exposure: mixed (the pinned image listing; community headers; sibling sources; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTScatterTable::ConstIterator with ConstIterator::operator++ and ConstIterator::GetValue, BSTScatterTable::BeginImpl, EndImpl and GetOccupied, from the cited sibling files (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:795
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_2_o2.cpp:67
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:779
// TESQuest, TESObjectREFR, BSTHashMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// refAliasMap, unk0A0, aliasAccessLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTable, BSTScatterTableEntry, BSTScatterTableDefaultKVStorage::Key, BSTScatterTableDefaultKVStorage::Value, pNext, EntryType, ConstIterator, pCurr, pEnd, apCurr, apEnd, arRhs, BeginImpl, EndImpl, GetOccupied, apStart, bFound, uiSize, uiFree, uiLastFree, pTerminator, pTable: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTHashMap::GetValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a member of the iterator there, which returns the value
// table: GUESS(low)
// g_invalidHandle219e55c: GUESS(low); as in the merged unit bsscript/GameFunctions_3678f0.h
// RefPtr17ebe0: GUESS(low); the name of the merged unit skyrim/ai/ActorProcess_720580.h
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function3d5c70, a_refID, arValue, pCur, unk*: GUESS(low)
// BSReadWriteLock, BSReadLockGuard, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, BSHandleRefObject: declared and labelled in the included headers
// BGSStoryManagerTreeForm, BGSStoryManagerTreeForm::lastVisitorID, TESFullName, TESFullName::fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the bases of a quest
// TESForm, BaseFormComponent: from the included header, labelled there
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct BSAnimationGraphEvent;

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Holds the animation graphs of an object. Partial view: the slots after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// A placed reference. Partial view: only its bases.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// One slot of a scatter table; an unused slot has no next.
template <class K, class V>
struct BSTScatterTableEntry
{
    K                     Key;    // 00
    V                     Value;  // 04 for a handle
    BSTScatterTableEntry* pNext;  // 08 for a handle
};

// A hash table whose colliding entries are chained inside one block.
template <class K, class V>
class BSTScatterTable
{
public:
    using EntryType = BSTScatterTableEntry<K, V>;

    // Walks the used entries of the table.
    struct ConstIterator
    {
        // Starts at an entry, with a place to stop at.
        ConstIterator(const EntryType* apCurr, const EntryType* apEnd) : pCurr(apCurr), pEnd(apEnd) {}
        // Holds nothing that has to be released.
        ~ConstIterator() {}

        // Copies out the value at this place, if there is one.
        void GetValue(V& arValue) const
        {
            if (pCurr) {
                arValue = pCurr->Value;
            }
        }

        bool operator!=(const ConstIterator& arRhs) const { return pCurr != arRhs.pCurr; }

        // Goes to the next used entry.
        const ConstIterator& operator++()
        {
            do {
                ++pCurr;
            } while (pCurr < pEnd && !pCurr->pNext);
            return *this;
        }

        const EntryType* pCurr;  // 00
        const EntryType* pEnd;   // 08
    };

    // The first used entry.
    ConstIterator BeginImpl() const
    {
        const EntryType* pCurr = nullptr;
        const EntryType* pEnd = nullptr;
        if (pTable) {
            pEnd = pTable + uiSize;
            pCurr = GetOccupied(pTable, pEnd);
        }
        return ConstIterator(pCurr, pEnd);
    }

    // The place after the last entry.
    ConstIterator EndImpl() const
    {
        const EntryType* const pEnd = pTable ? pTable + uiSize : nullptr;
        return ConstIterator(pEnd, pEnd);
    }

    std::uint32_t unk00;        // 00
    std::uint32_t uiSize;       // 04
    std::uint32_t uiFree;       // 08
    std::uint32_t uiLastFree;   // 0C
    EntryType*    pTerminator;  // 10
    std::uint64_t unk18;        // 18
    EntryType*    pTable;       // 20

private:
    // Returns the first used entry from a place on, or the end.
    static const EntryType* GetOccupied(const EntryType* apStart, const EntryType* apEnd)
    {
        bool bFound = false;
        const EntryType* pCur = apStart;
        while (!bFound && pCur < apEnd) {
            if (pCur->pNext) {
                bFound = true;
            } else {
                ++pCur;
            }
        }
        return pCur;
    }
};

// A hash map; its scatter table starts at +8.
template <class K, class V>
struct BSTHashMap
{
    std::uint64_t         unk00;  // 00
    BSTScatterTable<K, V> table;  // 08
};
static_assert(sizeof(BSTHashMap<std::uint32_t, ObjectRefHandle>) == 0x30, "BSTHashMap size");

// Partial view: the slots the class adds are left out.
class BGSStoryManagerTreeForm : public TESForm
{
public:
    std::uint32_t lastVisitorID;  // 20
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

// Partial view: the slots the class adds are left out.
class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// Partial view of a quest.
class TESQuest :
    public BGSStoryManagerTreeForm,  // 000
    public TESFullName               // 028
{
public:
    bool Function3d5c70(std::uint32_t a_refID) const;  // compared: 0x3d5c70

    std::uint64_t                              unk038[7];        // 038
    BSTHashMap<std::uint32_t, ObjectRefHandle> refAliasMap;      // 070
    std::uint64_t                              unk0A0[6];        // 0A0
    mutable BSReadWriteLock                    aliasAccessLock;  // 0D0
};
static_assert(offsetof(TESQuest, refAliasMap) == 0x70, "TESQuest::refAliasMap offset");
static_assert(offsetof(TESQuest, aliasAccessLock) == 0xD0, "TESQuest::aliasAccessLock offset");
