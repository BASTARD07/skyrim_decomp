// Source exposure: mixed (community headers; sibling sources; the pinned image listing and its run-time type information).
// Code origin: declarations, with short members that follow the cited sibling body; one declaration for the units that share this class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESQuest::GetKeepInstance and SetKeepInstance, from f4blk_1405d0000_6_f4.cpp:102 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_6_f4.cpp:102
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:955
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:326
// The base list is that of the image's run-time type information.
// BGSStoryManagerTreeForm, lastVisitorID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, its virtual functions are placeholders
// TESQuest, currentInstanceID, TESQuest::data, TESQuest::objectives, branchedDialogue, topics, QUEST_DATA, questDelayTime, QUEST_DATA::flags, priority, questType, kQuestFlags, DIALOGUE_TYPE, kBranchedTotal, kSceneDialogue, kTotal, TESQuestStage, BGSQuestObjective, TESTopic, BGSDialogueBranch: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// CalcKeepInstance, GetKeepInstance, SetKeepInstance, m_listStages, GetAllMatchingInfos, GetAllMatchingInfosFunctor, arMatcher, AddTopic, apTopic, GetTopicArray, aeType, apBranch: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kKeepInstanceBit, Unk3B to Unk3E, unk24, unk38, unk54, unk58, unkE0, unk108: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_2e6870.h"
#include "../../bscore/BSTArray_301750.h"
#include "../../bscore/BSTHashMap_3d90a0.h"
#include "../forms/TESBoundObject_2ffd70.h"

class BGSDialogueBranch;
class BGSQuestObjective;
class TESQuestStage;
class TESTopic;

enum DIALOGUE_TYPE : std::int32_t
{
    kBranchedTotal = 2,
    kSceneDialogue = kBranchedTotal,
    kTotal = 8,
};

// A form in the tree of the story manager. Its virtual functions are placeholders.
class BGSStoryManagerTreeForm : public TESForm
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E

    std::uint32_t lastVisitorID;  // 20
    std::uint32_t unk24;          // 24
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

struct QUEST_DATA
{
    float         questDelayTime;  // 0
    std::uint16_t flags;           // 4
    std::int8_t   priority;        // 6
    std::uint8_t  questType;       // 7
};
static_assert(sizeof(QUEST_DATA) == 0x8, "QUEST_DATA size");

// Partial view of a quest.
class TESQuest : public BGSStoryManagerTreeForm, public TESFullName
{
public:
    class GetAllMatchingInfosFunctor;

    static constexpr std::uint32_t kKeepInstanceBit = 13;
    static constexpr std::uint32_t kQuestFlags = 1 << 1;

    void                 AddTopic(TESTopic* apTopic);                                       // the function at 0x3daa10
    void                 CalcKeepInstance();                                                // the function at 0x3d04d0
    bool                 GetAllMatchingInfos(GetAllMatchingInfosFunctor& arMatcher);        // the function at 0x3d90a0
    BSTArray<TESTopic*>* GetTopicArray(DIALOGUE_TYPE aeType, BGSDialogueBranch* apBranch);  // callee at 0x3daea0

    // Tells whether the quest keeps the data of its instances.
    bool GetKeepInstance() const { return (data.flags >> kKeepInstanceBit) & 1; }

    // Makes the quest keep the data of its instances and notes the change for the save game.
    void SetKeepInstance()
    {
        if (!GetKeepInstance()) {
            data.flags |= 1 << kKeepInstanceBit;
            AddChange(kQuestFlags);
        }
    }

    std::uint64_t                                         unk38[3];                          // 038
    std::uint32_t                                         currentInstanceID;                 // 050
    std::uint32_t                                         unk54;                             // 054
    std::uint64_t                                         unk58[16];                         // 058
    QUEST_DATA                                            data;                              // 0D8
    std::uint64_t                                         unkE0;                             // 0E0
    BSSimpleList<TESQuestStage*>                          m_listStages;                      // 0E8
    BSSimpleList<BGSQuestObjective*>                      objectives;                        // 0F8
    std::uint64_t                                         unk108[2];                         // 108
    BSTHashMap<BGSDialogueBranch*, BSTArray<TESTopic*>*> branchedDialogue[kBranchedTotal];  // 118
    BSTArray<TESTopic*>                                   topics[kTotal - kBranchedTotal];   // 178
};
static_assert(offsetof(TESQuest, currentInstanceID) == 0x50, "TESQuest::currentInstanceID offset");
static_assert(offsetof(TESQuest, data) == 0xD8, "TESQuest::data offset");
static_assert(offsetof(TESQuest, objectives) == 0xF8, "TESQuest::objectives offset");
static_assert(offsetof(TESQuest, branchedDialogue) == 0x118, "TESQuest::branchedDialogue offset");
static_assert(offsetof(TESQuest, topics) == 0x178, "TESQuest::topics offset");
