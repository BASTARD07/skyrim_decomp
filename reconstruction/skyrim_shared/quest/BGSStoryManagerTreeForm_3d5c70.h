// Source exposure: mixed (community headers; the pinned image listing; sibling sources; the executable's run-time type information).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, BGSStoryManagerTreeForm, lastVisitorID, TESFullName, fullName, QUEST_DATA, questDelayTime, flags, priority, questType, TESTopic, BGSDialogueBranch, DIALOGUE_TYPE, kBranchedTotal, kTotal, StartsEnabled, branchedDialogue, topics, refAliasMap, aliasAccessLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the first two bases of the quest
// kStartsEnabledBit, Function3d5c70, Function3da5f0, a_refID, unk038, unk0A0, unk0E0: GUESS(low)
// TESForm, BaseFormComponent, ObjectRefHandle, BSTArray, BSTHashMap, BSReadWriteLock: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_3ac6e0.h"
#include "../../bscore/BSTScatterTable_3d5c70.h"
#include "../refs/TESObjectREFR_194880.h"

class BGSDialogueBranch;
class TESTopic;

enum DIALOGUE_TYPE : std::int32_t
{
    kBranchedTotal = 2,
    kTotal = 8,
};

// The bit of the quest flags that says so.
constexpr std::uint32_t kStartsEnabledBit = 4;

struct QUEST_DATA
{
    float         questDelayTime;  // 0
    std::uint16_t flags;           // 4
    std::int8_t   priority;        // 6
    std::uint8_t  questType;       // 7
};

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

// A quest.
class TESQuest :
    public BGSStoryManagerTreeForm,  // 000
    public TESFullName               // 028
{
public:
    // Hands each topic of a list to another functor.
    template <class T>
    class ForEachTopicFunctor;

    // Whether the quest is running from the start of a game.
    bool StartsEnabled() const { return (data.flags >> kStartsEnabledBit) & 1; }

    bool Function3d5c70(std::uint32_t a_refID) const;  // compared: 0x3d5c70
    void Function3da5f0();                             // compared: 0x3da5f0

    std::uint64_t                                        unk038[7];                         // 038
    BSTHashMap<std::uint32_t, ObjectRefHandle>           refAliasMap;                       // 070
    std::uint64_t                                        unk0A0[6];                         // 0A0
    mutable BSReadWriteLock                              aliasAccessLock;                   // 0D0
    QUEST_DATA                                           data;                              // 0D8
    std::uint64_t                                        unk0E0[7];                         // 0E0
    BSTHashMap<BGSDialogueBranch*, BSTArray<TESTopic*>*> branchedDialogue[kBranchedTotal];  // 118
    BSTArray<TESTopic*>                                  topics[kTotal - kBranchedTotal];   // 178
};
static_assert(offsetof(TESQuest, refAliasMap) == 0x70, "TESQuest::refAliasMap offset");
static_assert(offsetof(TESQuest, aliasAccessLock) == 0xD0, "TESQuest::aliasAccessLock offset");
static_assert(offsetof(TESQuest, data) == 0xD8, "TESQuest::data offset");
static_assert(offsetof(TESQuest, branchedDialogue) == 0x118, "TESQuest::branchedDialogue offset");
static_assert(offsetof(TESQuest, topics) == 0x178, "TESQuest::topics offset");
