// Source exposure: mixed (community declarations; CrashLogger PDB names; public sibling source; the pinned image listing).
// Code origin: adapted from the sibling TESTopic::GetMatchingInfoHelper cited below; offsets and call arguments from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_b_f4.cpp:224
// TESTopic, TESTopicInfo, TESQuest, BGSStoryManagerTreeForm, DialogueItem, DIALOGUE_DATA, topicFlags, type, subtype, priorityAndJournalIndex, ownerBranch, ownerQuest, topicInfos, numTopicInfos, firstFileOffset, formEditorID, dataFlags, timeUntilReset, info, topic, quest, QChildCount, GetChild, QConditions, lastVisitorID, ConditionCheckParams, TESCondition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition::IsTrue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopic::GetMatchingInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESTopicInfo::Function3f2b00, HasSaidTopicInfo, DialogueSubtype, category, unk04, unk248, flags, unk28, g_dialogueSubtypes209ce58, g_player3230778, BSRandomGenerator, GetRandomGenerator: GUESS(low)
// abDispositionFailure, apSpeaker, apTarget, abIsConversation, apPreviousTopic, apConversationList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_speaker, a_target, a_quest, a_params, a_failure, a_info, a_bound, unkNN: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_b_f4.cpp:160 resembles TESTopicInfo::GetInfoFlag (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_301750.h"
#include "bscore/BSSimpleList_17b860.h"
#include "skyrim_shared/forms/TESBoundObject_262530.h"
#include "unmapped/support/FreeFunction_1b53a0.h"

class BGSDialogueBranch;
class TESObjectREFR;
class TESQuest;
class TESTopic;
class TESTopicInfo;

// What the conditions of a quest or a line are checked against.
struct ConditionCheckParams
{
    ConditionCheckParams(TESObjectREFR* a_speaker, TESObjectREFR* a_target, TESQuest* a_quest);  // callee at 0x4a6660

    std::uint8_t unk00[0x38];  // 00
};

// A list of conditions.
class TESCondition
{
public:
    bool IsTrue(ConditionCheckParams& a_params) const;  // callee at 0x4a6e70

    void* unk00;  // 00
};

// The story manager's base of a quest.
class BGSStoryManagerTreeForm : public TESForm
{
public:
    virtual std::uint32_t            QChildCount() const;                    // 3B
    virtual BGSStoryManagerTreeForm* GetChild(std::uint32_t a_index) const;  // 3C
    virtual TESCondition*            QConditions() = 0;                      // 3D

    std::uint32_t lastVisitorID;  // 20
};

// Partial view of a quest.
class TESQuest : public BGSStoryManagerTreeForm
{
public:
    // Tells whether the quest is turned on.
    bool IsEnabled() const { return flags & 1; }

    // Tells whether the quest waits for a stage.
    bool IsStageWait() const { return (flags >> 7) & 1; }

    std::uint8_t  unk28[0xB4];  // 28
    std::uint16_t flags;        // DC
    std::uint8_t  unkDE[0x16A];  // DE
    void*         unk248;       // 248
};
static_assert(offsetof(TESQuest, flags) == 0xDC, "TESQuest::flags offset");
static_assert(offsetof(TESQuest, unk248) == 0x248, "TESQuest::unk248 offset");

// A line of a topic.
class TESTopicInfo : public TESForm
{
public:
    // Checks the line's own conditions and those of its quest; a_failure tells that one about disposition failed.
    bool Function3f2b00(std::uint8_t* a_failure, void* a_speaker, void* a_target);  // callee at 0x3f2b00

    // Reads one bit of the line's data flags.
    bool GetInfoFlag(std::uint32_t a_bit) const { return (dataFlags >> a_bit) & 1; }

    // How much of the reset time is left, as a part of the whole.
    float GetTimeUntilReset() const { return timeUntilReset * (1.0f / 65535.0f); }

    std::uint8_t  unk20[0x1C];     // 20
    std::uint16_t dataFlags;       // 3C
    std::uint16_t timeUntilReset;  // 3E
};

class PlayerCharacter
{
public:
    bool HasSaidTopicInfo(TESTopicInfo* a_info) const;  // callee at 0x75c610
};

// One line queued in a conversation.
class DialogueItem
{
public:
    std::uint8_t  unk00[0x20];  // 00
    TESTopicInfo* info;         // 20
    TESTopic*     topic;        // 28
    TESQuest*     quest;        // 30
};

struct DIALOGUE_DATA
{
    std::uint8_t  topicFlags;  // 0
    std::uint8_t  type;        // 1
    std::uint16_t subtype;     // 2
};

// What the game knows about one subtype of topic.
struct DialogueSubtype
{
    std::uint32_t category;     // 00
    std::uint8_t  unk04[0x24];  // 04
};
static_assert(sizeof(DialogueSubtype) == 0x28, "DialogueSubtype size");

// A subject of talk and its lines. The layout is that of skyrim_shared/dialogue/TESTopic_3ee170.h.
class TESTopic : public TESForm, public TESFullName
{
public:
    // Picks a line for the speaker among those whose conditions hold.
    TESTopicInfo* GetMatchingInfo(bool& abDispositionFailure, TESObjectREFR* apSpeaker, TESObjectREFR* apTarget,
        bool abIsConversation, TESTopic* apPreviousTopic, BSSimpleList<DialogueItem*>* apConversationList) const;  // compared: 0x3ef3c0

    // Tells whether the topic's form is deleted.
    bool IsDeleted() const { return (formFlags >> 5) & 1; }

    DIALOGUE_DATA      data;                     // 30
    std::uint32_t      priorityAndJournalIndex;  // 34
    BGSDialogueBranch* ownerBranch;              // 38
    TESQuest*          ownerQuest;               // 40
    TESTopicInfo**     topicInfos;               // 48
    std::uint32_t      numTopicInfos;            // 50
    std::uint32_t      firstFileOffset;          // 54
    const char*        formEditorID;             // 58
};
static_assert(offsetof(TESTopic, topicInfos) == 0x48, "TESTopic::topicInfos offset");
static_assert(sizeof(TESTopic) == 0x60, "TESTopic size");

extern const DialogueSubtype g_dialogueSubtypes209ce58[];  // data at 0x209ce58
extern PlayerCharacter*      g_player3230778;              // data at 0x3230778

// The one generator of random numbers, made on its first use.
inline Generator_ce4400& GetRandomGenerator()
{
    static Generator_ce4400 generator;
    return generator;
}
