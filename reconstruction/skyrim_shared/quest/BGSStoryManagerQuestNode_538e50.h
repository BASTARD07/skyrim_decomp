// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; CrashLogger PDB names; the image's run-time type information).
// Code origin: adapted from the cited sibling body; class layouts follow the merged headers and the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_6_f2.cpp:151
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_e_f4.cpp:214
// BGSStoryManagerQuestNode, BGSStoryManagerNodeBase, quests, perQuestFlags, perQuestHoursUntilReset, numQuestsToStart, childrenLastRun, parent, previousSibling, maxQuests, BGSStoryManagerNodeBase::flags, conditions, BGSStoryManagerNodeBase::Flags, nodeFlags, questFags, kDoAllBeforeRepeating, QChildCount, GetChild, AcceptVisitor, a_idx, a_visitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryManager::AddLogEntry, LOG_ENTRY_TYPE, WaitingForReset, RunOnce: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the two values are one lower in this image
// BGSStoryManager: EXE_RTTI
// Calendar: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Calendar::GetGameDaysPassed: CRASHLOGGER_PDB(59818@2026.10.24)
// IsRunOnce, Function538e50, a_queryID, a_index, kDaysPerHour, a_type, a_event, a_form, a_parentForm, a_consumedEvent, a_timePassed, a_timeUntilReset, BGSStoryEvent, a_quest, BGSStoryManagerQuestNode::unkC4: GUESS(low)
// Function5382a0, a_key: GUESS(low); the hours a quest waits before it may start again, as in the merged unit BGSStoryManagerQuestNode_5382a0.h
// Manager21a36e8, g_21a36e8, Manager21a36e8::Function539830: GUESS(low); the names of the merged unit skyrim_shared/actors/Character_2e01b0.h
// g_calendar21a05d0, g_instance21a3700: GUESS(low); the names of the merged units unmapped/support/TESFaction_3b4780.h and BGSStoryManager_5340e0.h
// QuestMap, QuestMap::unk00, QuestMap::unk08, QuestMap::capacity, QuestMap::unk10, QuestMap::unk14, QuestMap::sentinel, QuestMap::unk20, QuestMap::entries: GUESS(low); a view of the hash map, offsets as in BGSStoryManagerQuestNode_5382a0.h
// TESQuest, QUEST_DATA, BSTArray, TESCondition, BGSStoryManagerTreeForm: declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESQuest.h"

class BGSStoryEvent;
class BGSStoryManagerBranchNode;
class BGSStoryManagerNodeBase;

constexpr float kDaysPerHour = 1.0f / 24.0f;

// Tells whether the quest may run only one time.
inline bool IsRunOnce(const TESQuest& a_quest)
{
    return (a_quest.data.flags & static_cast<std::uint32_t>(QuestFlag::kRunOnce)) != 0;
}

class Calendar
{
public:
    float GetGameDaysPassed();  // callee at 0x646020
};

extern Calendar* g_calendar21a05d0;  // data at 0x21a05d0

// The object behind the global at 0x21a36e8.
class Manager21a36e8
{
public:
    bool Function539830(TESQuest* a_quest);  // callee at 0x539830
};

extern Manager21a36e8* g_21a36e8;  // data at 0x21a36e8

class BGSStoryManager
{
public:
    enum LOG_ENTRY_TYPE : std::uint32_t
    {
        WaitingForReset = 6,
        RunOnce = 7,
    };

    void AddLogEntry(LOG_ENTRY_TYPE a_type, const BGSStoryEvent* a_event, BGSStoryManagerTreeForm* a_form,
        BGSStoryManagerNodeBase* a_parentForm, bool a_consumedEvent, float a_timePassed, float a_timeUntilReset);  // callee at 0x5346c0
};

extern BGSStoryManager* g_instance21a3700;  // data at 0x21a3700

class BGSStoryManagerNodeBase : public BGSStoryManagerTreeForm
{
public:
    // Set in questFags when every quest runs once before one repeats.
    static constexpr std::uint16_t kDoAllBeforeRepeating = 1 << 0;

    struct Flags
    {
        std::uint16_t nodeFlags;  // 0
        std::uint16_t questFags;  // 2
    };

    TESCondition* QConditions() override;  // 3D

    BGSStoryManagerBranchNode* parent;           // 28
    BGSStoryManagerNodeBase*   previousSibling;  // 30
    std::uint32_t              maxQuests;        // 38
    Flags                      flags;            // 3C
    TESCondition               conditions;       // 40
};
static_assert(sizeof(BGSStoryManagerNodeBase) == 0x48, "BGSStoryManagerNodeBase size");

// A hash map keyed by quest.
struct QuestMap
{
    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint32_t unk10;     // 10
    std::uint32_t unk14;     // 14
    const void*   sentinel;  // 18
    std::uint64_t unk20;     // 20
    void*         entries;   // 28
};
static_assert(sizeof(QuestMap) == 0x30, "QuestMap size");

class BGSStoryManagerQuestNode : public BGSStoryManagerNodeBase
{
public:
    std::uint32_t                            QChildCount() const override;                                   // 3B
    BGSStoryManagerTreeForm*                 GetChild(std::uint32_t a_idx) const override;                   // 3C
    BGSStoryManagerTreeVisitor::VisitControl AcceptVisitor(BGSStoryManagerTreeVisitor& a_visitor) override;  // 3E

    // Tells whether the quest at the index may be started by the query.
    bool Function538e50(std::uint32_t a_queryID, std::uint32_t a_index);  // compared: 0x538e50

    float Function5382a0(const void* a_key);  // callee at 0x5382a0

    BSTArray<TESQuest*> quests;                   // 48
    QuestMap            perQuestFlags;            // 60
    QuestMap            perQuestHoursUntilReset;  // 90
    std::uint32_t       numQuestsToStart;         // C0
    std::uint32_t       unkC4;                    // C4
    BSTArray<float>     childrenLastRun;          // C8
};
static_assert(offsetof(BGSStoryManagerQuestNode, childrenLastRun) == 0xC8, "BGSStoryManagerQuestNode last run offset");
static_assert(sizeof(BGSStoryManagerQuestNode) == 0xE0, "BGSStoryManagerQuestNode size");
