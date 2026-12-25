// Source exposure: mixed (the pinned image listing; community headers; sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESQuest::ForEachTopicFunctor::operator(), BSTArrayIterator, the array's begin, end and ForEach, and the scatter table's ConstIterator, BeginImpl, EndImpl, ForEachImpl and GetOccupied, all from the cited sibling files (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_a_o2.cpp:1130
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_a_o2.cpp:1326
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_9_o2.cpp:1162
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:795
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:159 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:158 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_f_f4.cpp:421 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_f_f4.cpp:422 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:779
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:939
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_6_o2.cpp:1213 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_6_o2.cpp:1214 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESQuest, TESTopic, BGSDialogueBranch, BSTHashMap, BSTArray, QUEST_DATA, DIALOGUE_TYPE, kBranchedTotal, kTotal: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// StartsEnabled, questDelayTime, flags, priority, questType, branchedDialogue, topics, data, capacity, size, begin, end, BSContainer, ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ForEachTopicFunctor, rFunctor, apTopics, iterator, BSTArrayIterator, pEntry, apEntry, aRhs, ForEach, arFunctor, eResult, it, itEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTScatterTable, BSTScatterTableEntry, BSTScatterTableDefaultKVStorage::Key, BSTScatterTableDefaultKVStorage::Value, pNext, EntryType, ConstIterator, pCurr, pEnd, apCurr, apEnd, BeginImpl, EndImpl, ForEachImpl, aFunctor, arRhs, GetOccupied, apStart, bFound, uiSize, uiFree, uiLastFree, pTerminator, pTable: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// table: GUESS(low)
// Function3da5f0, pCur, unk*, endIt, kStartsEnabledBit: GUESS(low)
// BGSStoryManagerTreeForm, BGSStoryManagerTreeForm::lastVisitorID, TESFullName, TESFullName::fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the bases of a quest
// TESForm, BaseFormComponent: from the included header, labelled there
// BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of an array, as in the merged bscore/BSTArray.h
// DeleteInfos3ee170: GUESS(low); the name of the merged unit skyrim_shared/dialogue/TESTopic_3ecd00.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"

class BGSDialogueBranch;

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// Partial view: the slots the class adds are left out.
class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// Partial view of a dialogue topic: only the callee; the members are left out.
class TESTopic :
    public TESForm,     // 00
    public TESFullName  // 20
{
public:
    void DeleteInfos3ee170();  // callee at 0x3ee170
};

enum DIALOGUE_TYPE : std::int32_t
{
    kBranchedTotal = 2,
    kTotal = 8,
};

// The place of the bit in a quest's flags that says it starts with the game.
constexpr std::uint32_t kStartsEnabledBit = 4;

struct QUEST_DATA
{
    float         questDelayTime;  // 0
    std::uint16_t flags;           // 4
    std::int8_t   priority;        // 6
    std::uint8_t  questType;       // 7
};

// Walks the elements of an array.
template <class T>
class BSTArrayIterator
{
public:
    // Starts at an element.
    BSTArrayIterator(T* apEntry) : pEntry(apEntry) {}

    T& operator*() const { return *pEntry; }

    // Goes to the next element.
    BSTArrayIterator& operator++()
    {
        ++pEntry;
        return *this;
    }

    bool operator!=(const BSTArrayIterator& aRhs) const { return pEntry != aRhs.pEntry; }

    T* pEntry;  // 00
};

// The storage of an array.
class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    using iterator = BSTArrayIterator<T>;

    // The first element.
    iterator begin() const { return iterator(size == 0 ? nullptr : static_cast<T*>(data)); }

    // The place after the last element.
    iterator end() const { return iterator(size == 0 ? nullptr : static_cast<T*>(data) + size); }

    // Hands each element to the functor until it says to stop.
    template <class F>
    BSContainer::ForEachResult ForEach(const F& arFunctor) const
    {
        BSContainer::ForEachResult eResult = BSContainer::ForEachResult::kContinue;
        iterator                   it = begin();
        const iterator             itEnd = end();
        for (; it != itEnd; ++it) {
            eResult = arFunctor(*it);
            if (eResult != BSContainer::ForEachResult::kContinue) {
                break;
            }
        }
        return eResult;
    }
};
static_assert(sizeof(BSTArray<TESTopic*>) == 0x18, "BSTArray size");

// One slot of a scatter table; an unused slot has no next.
template <class K, class V>
struct BSTScatterTableEntry
{
    K                     Key;    // 00
    V                     Value;  // 08
    BSTScatterTableEntry* pNext;  // 10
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

    // Hands the value of each used entry to the functor.
    template <class F>
    void ForEachImpl(const F& aFunctor) const
    {
        ConstIterator       it = BeginImpl();
        const ConstIterator endIt = EndImpl();
        for (; it != endIt; ++it) {
            aFunctor(it.pCurr->Value);
        }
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
static_assert(sizeof(BSTHashMap<BGSDialogueBranch*, BSTArray<TESTopic*>*>) == 0x30, "BSTHashMap size");

// Partial view: the slots the class adds are left out.
class BGSStoryManagerTreeForm : public TESForm
{
public:
    std::uint32_t lastVisitorID;  // 20
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

// Partial view of a quest.
class TESQuest :
    public BGSStoryManagerTreeForm,  // 000
    public TESFullName               // 028
{
public:
    // Hands each topic of a list to another functor.
    template <class T>
    class ForEachTopicFunctor
    {
    public:
        // Passes the topics on, if there is a list.
        void operator()(const BSTArray<TESTopic*>* apTopics) const
        {
            if (apTopics) {
                apTopics->ForEach(rFunctor);
            }
        }

        const T& rFunctor;  // 00
    };

    // Whether the quest is running from the start of a game.
    bool StartsEnabled() const { return (data.flags >> kStartsEnabledBit) & 1; }

    void Function3da5f0();  // compared: 0x3da5f0

    std::uint64_t                                         unk038[20];                        // 038
    QUEST_DATA                                            data;                              // 0D8
    std::uint64_t                                         unk0E0[7];                         // 0E0
    BSTHashMap<BGSDialogueBranch*, BSTArray<TESTopic*>*> branchedDialogue[kBranchedTotal];  // 118
    BSTArray<TESTopic*>                                   topics[kTotal - kBranchedTotal];   // 178
};
static_assert(offsetof(TESQuest, data) == 0xD8, "TESQuest::data offset");
static_assert(offsetof(TESQuest, branchedDialogue) == 0x118, "TESQuest::branchedDialogue offset");
static_assert(offsetof(TESQuest, topics) == 0x178, "TESQuest::topics offset");
