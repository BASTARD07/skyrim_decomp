// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; sibling symbol map).
// Code origin: adapted from the cited sibling bodies; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:760
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:955
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:939 ForEachTopicFunctor::operator()
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_3_o2.cpp:921 resembles ConstIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// lastVisitorID, instanceData, currentInstanceID, aliases, refAliasMap, unk0A0, aliasAccessLock, data, eventID, executedStages, waitingStages, objectives, objConditions, storyManagerConditions, branchedDialogue, topics, QUEST_DATA, DIALOGUE_TYPE, kBranchedTotal, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, words stand for members this function does not read
// GetAllMatchingInfos, GetAllMatchingInfosFunctor, infos, speaker, listener, checkConditions, topic, selectedTopic, matchedTopic, type, subtype, branch, found, ForEachTopicFunctor, BSTScatterTableBase::ForEachImpl, BSTArray::ForEach, DIALOGUE_SUBTYPE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopic, TESTopicInfo, BGSDialogueBranch, TESObjectREFR, TESObjectREFR::CreateRefHandle, BSTArray, BSTArray::size, BSTArray::capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConstIterator, GetOccupied, BeginImpl, EndImpl: SYMBOLS(tesv-2013-map); the walk names of the merged unit bsscript/SkyrimVM_9e5540.h
// BranchTopicMap, BranchTopicMap::unk00, BranchTopicMap::table, BranchTopicMap::Find, BranchTopicTable, BranchTopicTable::Entry, key, value, current, end, BranchTopicTable::unk00, BranchTopicTable::capacity, BranchTopicTable::unk08, BranchTopicTable::unk0C, BranchTopicTable::sentinel, BranchTopicTable::unk18, BranchTopicTable::entries, unk28, elements, unk0C, unk14, functor, a_type, a_subtype, a_speaker, a_listener, a_infos, a_checkConditions, a_topic, a_branch, a_functor, a_topics, a_key, a_value, a_current, a_end, a_other, a_start, TopicArray, unk24, unk054, unk0E4: GUESS(low)
// Adapted bodies: GetAllMatchingInfos and ForEachTopicFunctor follow the cited sibling; ConstIterator, GetOccupied, BeginImpl and EndImpl follow the merged unit bsscript/SkyrimVM_9e5540.h
// TESForm, ObjectRefHandle: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"
#include "../refs/BSPointerHandleSmartPointer.h"

class BGSDialogueBranch;
class TESTopic;
class TESTopicInfo;

enum DIALOGUE_TYPE : std::int32_t
{
    kBranchedTotal = 2,
    kTotal = 8,
};

enum DIALOGUE_SUBTYPE : std::int32_t;

template <class T>
class BSTArray
{
public:
    // Hands every element to the functor until it asks to stop.
    template <class F>
    void ForEach(F& a_functor);  // callee at 0x3dbb90 for the topics

    T*            elements;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

using TopicArray = BSTArray<TESTopic*>;

class TESObjectREFR
{
public:
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0
};

// The table part of the map from a dialogue branch to its topics. An entry is in use when it has a next one.
class BranchTopicTable
{
    struct Entry
    {
        BGSDialogueBranch* key;    // 00
        TopicArray*        value;  // 08
        Entry*             next;   // 10
    };

    struct ConstIterator
    {
        ConstIterator() : current(nullptr), end(nullptr) {}
        ConstIterator(const Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        const ConstIterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        const Entry* current;  // 00
        const Entry* end;      // 08
    };

    // The first used entry from a_start on, or a_end.
    static const Entry* GetOccupied(const Entry* a_start, const Entry* a_end)
    {
        bool         occupied = false;
        const Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        const Entry*  start = entries;
        if (start) {
            const Entry* last = start + capacity;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    ConstIterator EndImpl() const
    {
        if (const Entry* start = entries) {
            const Entry* last = start + capacity;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

public:
    // Hands the topics of every branch to the functor.
    template <class F>
    void ForEachImpl(const F& a_functor) const
    {
        ConstIterator       it = BeginImpl();
        const ConstIterator last = EndImpl();
        while (it != last) {
            a_functor((*it).value);
            ++it;
        }
    }

private:
    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t unk08;     // 08
    std::uint32_t unk0C;     // 0C
    const Entry*  sentinel;  // 10
    std::uint64_t unk18;     // 18
    Entry*        entries;   // 20
};
static_assert(sizeof(BranchTopicTable) == 0x28, "BranchTopicTable size");

// The topics of each dialogue branch.
struct BranchTopicMap
{
    // Copies out the topics of the branch; false when the branch is not in the map.
    bool Find(BGSDialogueBranch* const& a_key, TopicArray*& a_value) const;  // callee at 0x3df8c0

    std::uint64_t    unk00;  // 00
    BranchTopicTable table;  // 08
};
static_assert(sizeof(BranchTopicMap) == 0x30, "BranchTopicMap size");

struct QUEST_DATA
{
    float         questDelayTime;  // 0
    std::uint16_t flags;           // 4
    std::int8_t   priority;        // 6
    std::uint8_t  questType;       // 7
};

class TESQuest : public TESForm
{
public:
    // Collects the infos that fit what is asked for; found says whether there were any.
    class GetAllMatchingInfosFunctor
    {
    public:
        GetAllMatchingInfosFunctor() : selectedTopic(nullptr), matchedTopic(false), found(false) {}

        BSTArray<TESTopicInfo*>* infos;            // 00
        ObjectRefHandle          speaker;          // 08
        ObjectRefHandle          listener;         // 0C
        BGSDialogueBranch*       branch;           // 10
        TESTopic*                topic;            // 18
        TESTopic*                selectedTopic;    // 20
        DIALOGUE_TYPE            type;             // 28
        DIALOGUE_SUBTYPE         subtype;          // 2C
        bool                     checkConditions;  // 30
        bool                     matchedTopic;     // 31
        bool                     found;            // 32
    };

    // Walks the topics of one branch, skipping a branch that has none.
    template <class T>
    class ForEachTopicFunctor
    {
    public:
        void operator()(TopicArray* a_topics) const
        {
            if (a_topics) {
                a_topics->ForEach(functor);
            }
        }

        T& functor;
    };

    bool GetAllMatchingInfos(DIALOGUE_TYPE a_type, DIALOGUE_SUBTYPE a_subtype, TESObjectREFR* a_speaker, TESObjectREFR* a_listener,
        BSTArray<TESTopicInfo*>* a_infos, bool a_checkConditions, TESTopic* a_topic, BGSDialogueBranch* a_branch);  // compared: 0x3d8ee0

    // Hands every topic of the wanted kind to the functor.
    bool GetAllMatchingInfos(GetAllMatchingInfosFunctor& a_functor)
    {
        if (a_functor.branch && a_functor.type < kBranchedTotal) {
            TopicArray* branchTopics = nullptr;
            if (branchedDialogue[a_functor.type].Find(a_functor.branch, branchTopics) && branchTopics) {
                branchTopics->ForEach(a_functor);
            }
        } else if (a_functor.type < kBranchedTotal) {
            const ForEachTopicFunctor<GetAllMatchingInfosFunctor> walk = { a_functor };
            branchedDialogue[a_functor.type].table.ForEachImpl(walk);
        } else {
            const std::uint32_t index = a_functor.type - kBranchedTotal;
            topics[index].ForEach(a_functor);
        }
        return a_functor.found;
    }

    std::uint32_t   lastVisitorID;                       // 020
    std::uint32_t   unk24;                               // 024
    std::uint64_t   unk28[2];                            // 028
    BSTArray<void*> instanceData;                        // 038
    std::uint32_t   currentInstanceID;                   // 050
    std::uint32_t   unk054;                              // 054
    BSTArray<void*> aliases;                             // 058
    std::uint64_t   refAliasMap[6];                      // 070
    std::uint64_t   unk0A0[6];                           // 0A0
    std::uint64_t   aliasAccessLock;                     // 0D0
    QUEST_DATA      data;                                // 0D8
    std::uint32_t   eventID;                             // 0E0
    std::uint32_t   unk0E4;                              // 0E4
    void*           executedStages;                      // 0E8
    void*           waitingStages;                       // 0F0
    void*           objectives[2];                       // 0F8
    void*           objConditions;                       // 108
    void*           storyManagerConditions;              // 110
    BranchTopicMap  branchedDialogue[kBranchedTotal];    // 118
    TopicArray      topics[kTotal - kBranchedTotal];     // 178
};
static_assert(offsetof(TESQuest, branchedDialogue) == 0x118, "TESQuest branched dialogue offset");
static_assert(offsetof(TESQuest, topics) == 0x178, "TESQuest topics offset");
