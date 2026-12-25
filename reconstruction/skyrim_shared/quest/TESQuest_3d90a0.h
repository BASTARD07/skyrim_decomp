// Source exposure: mixed (the pinned image listing; community headers; sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESQuest::GetAllMatchingInfos, ForEachTopicFunctor::operator() and the table's iterator, begin, end and ForEachImpl from the cited sibling files (CC0-1.0); FirstUsedEntry from the merged unit bscore/BSTScatterTable436e90.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:955
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_9_o2.cpp:1162
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401ef4e0.cpp:1178 resembles const_iterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_3_o2.cpp:40 resembles const_iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESQuest, TESTopic, BGSDialogueBranch, BSTHashMap, BSTArray, DIALOGUE_TYPE, kBranchedTotal, kTotal: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// branchedDialogue, topics, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAllMatchingInfos, GetAllMatchingInfosFunctor, ForEachTopicFunctor, rFunctor, apTopics, eType, pBranch, bDone, arMatcher: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTScatterTableBase::GetAt, BSTScatterTableBase::ForEachImpl: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); methods of the table's base class there
// BSTScatterTable, const_iterator, pCur, pEnd, apStart, apEnd, arOther, ForEach, arFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTScatterTableEntry, key, value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FirstUsedEntry, found, a_start, a_end: GUESS(low); after the merged unit bscore/BSTScatterTable436e90.h
// arKey, arValue, aFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); parameters of the cited methods
// BSTScatterTableEntry::next, BSTScatterTable::capacity, freeCount, sentinel, entries, lastFree, it, last, unk00, unk08, unk0C, unk14, unk18, unk20, unk2C, unk30, unk31: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSDialogueBranch;
class TESTopic;

enum DIALOGUE_TYPE : std::int32_t
{
    kBranchedTotal = 2,
    kTotal = 8,
};

template <class T>
class BSTArray
{
public:
    // Hands each element to the functor until the functor is satisfied.
    template <class F>
    void ForEach(F& arFunctor) const;  // callee at 0x3dbb90 for topics and GetAllMatchingInfosFunctor

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<TESTopic*>) == 0x18, "BSTArray size");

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

    // Walks the used entries of the table.
    struct const_iterator
    {
        const_iterator(const Entry* apStart, const Entry* apEnd) : pCur(apStart), pEnd(apEnd) {}

        const Entry& operator*() const { return *pCur; }

        // Goes to the next used entry.
        const_iterator& operator++()
        {
            do {
                ++pCur;
            } while (pCur < pEnd && !pCur->next);
            return *this;
        }

        bool operator!=(const const_iterator& arOther) const { return pCur != arOther.pCur; }

        const Entry* pCur;  // 00
        const Entry* pEnd;  // 08
    };

    // The first used entry.
    const_iterator begin() const
    {
        const_iterator it(nullptr, nullptr);
        if (entries) {
            it.pCur = entries;
            it.pEnd = entries + capacity;
            it.pCur = FirstUsedEntry(it.pCur, it.pEnd);
        }
        return it;
    }

    // The place after the last entry.
    const_iterator end() const
    {
        const_iterator it(nullptr, nullptr);
        if (entries) {
            it.pCur = entries + capacity;
            it.pEnd = it.pCur;
        }
        return it;
    }

    // Hands the value of each used entry to the functor.
    template <class F>
    void ForEachImpl(const F& aFunctor) const
    {
        const_iterator       it = begin();
        const const_iterator last = end();
        for (; it != last; ++it) {
            aFunctor((*it).value);
        }
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20

private:
    // Returns the first used entry from a place on, or the end.
    static const Entry* FirstUsedEntry(const Entry* a_start, const Entry* a_end)
    {
        bool found = false;
        while (!found && a_start < a_end) {
            if (a_start->next) {
                found = true;
            } else {
                ++a_start;
            }
        }
        return a_start;
    }
};

// A hash map; its scatter table starts at +8.
template <class K, class V>
struct BSTHashMap
{
    // Looks a key up and copies its value out; returns whether it was present.
    bool GetAt(const K& arKey, V& arValue) const;  // callee at 0x3df8c0 for dialogue branches

    std::uint64_t         unk00;  // 00
    BSTScatterTable<K, V> table;  // 08
};
static_assert(sizeof(BSTHashMap<BGSDialogueBranch*, BSTArray<TESTopic*>*>) == 0x30, "BSTHashMap size");

// Partial view of a quest.
class TESQuest
{
public:
    // What a search for dialogue lines looks for, and whether it is over.
    class GetAllMatchingInfosFunctor
    {
    public:
        std::uint64_t      unk00;    // 00
        std::uint64_t      unk08;    // 08
        BGSDialogueBranch* pBranch;  // 10
        std::uint64_t      unk18;    // 18
        std::uint64_t      unk20;    // 20
        DIALOGUE_TYPE      eType;    // 28
        std::uint32_t      unk2C;    // 2C
        std::uint8_t       unk30;    // 30
        std::uint8_t       unk31;    // 31
        bool               bDone;    // 32
    };
    static_assert(offsetof(GetAllMatchingInfosFunctor, bDone) == 0x32, "GetAllMatchingInfosFunctor::bDone offset");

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

        T& rFunctor;  // 00
    };

    bool GetAllMatchingInfos(GetAllMatchingInfosFunctor& arMatcher);  // compared: 0x3d90a0

    std::uint64_t                                         unk00[35];                         // 000
    BSTHashMap<BGSDialogueBranch*, BSTArray<TESTopic*>*> branchedDialogue[kBranchedTotal];  // 118
    BSTArray<TESTopic*>                                   topics[kTotal - kBranchedTotal];   // 178
};
static_assert(offsetof(TESQuest, branchedDialogue) == 0x118, "TESQuest::branchedDialogue offset");
static_assert(offsetof(TESQuest, topics) == 0x178, "TESQuest::topics offset");
