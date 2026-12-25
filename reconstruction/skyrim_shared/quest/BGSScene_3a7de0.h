// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; CrashLogger PDB names).
// Code origin: adapted from the cited sibling class; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_f4.cpp:447
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_c_o2.cpp:397
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_f_f4.cpp:84 resembles BSTArray::GetItemIndex (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// phases, actors, actorFlags, actorProgressionFlags, actions, parentQuest, flags, isPlaying, BGSScene::unkB1, BGSScene::unkB2, BGSScene::unkB3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// currentPhaseIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSScene::unkB4, BGSScene::unkB5, BGSScene::unkB6, BGSScene::unkB7, BGSScene::unkB8, BGSScene::unkB9: GUESS(low); single bytes, as in the merged header BGSScene.h
// BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view
// BSTArray::data, BSTArray::capacity, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::unk0C, BSTArray::unk14, unkA4, unkC4, a_flag: GUESS(low)
// EvaluateProgressionFlag, RestartAllCurrentPhaseActions, SetSceneActive, fRandomSceneTimer, SCENE_PROGRESSION_TYPE, ACTOR_ACTION_TYPE, BSTArray::GetItemIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESCondition, TESCondition::head, TESConditionItem, BGSSceneAction, BGSScenePhase, TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function3a9f60, kNoAlias: GUESS(low); as in the merged unit BGSScene_3a9f60.h
// a_ref, a_action, a_actionDone, a_item, kNoIndex, kNoProgression, kPause, kEnd, kBitsPerAction, kCombat, kDialogue, kObserveCombat: GUESS(low); guess: the meanings follow the bit order of BGSScene::BehaviourFlag in CharmedBaryon/CommonLibSSE-NG@b93280e
// Adapted bodies: BSTArray::GetItemIndex follows the cited sibling body and the search loop of BGSScene::Function3a7630 in the merged unit BGSScene.cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"

class BGSSceneAction;
class BGSScenePhase;
class TESConditionItem;
class TESQuest;

// What the scene does when the watched thing happens to an actor.
enum SCENE_PROGRESSION_TYPE : std::uint32_t
{
    kNoProgression = 0,
    kPause = 1,
    kEnd = 2,
};

// What happened to the actor.
enum ACTOR_ACTION_TYPE : std::uint32_t
{
    kCombat = 1,
    kDialogue = 2,
    kObserveCombat = 3,
};

// A growing array of the scene.
template <class T>
struct BSTArray
{
    // The first place that holds the item, or kNoIndex.
    std::uint32_t GetItemIndex(const T& a_item) const
    {
        std::uint32_t index = kNoIndex;
        for (std::uint32_t i = 0; i < size && index == kNoIndex; ++i) {
            if (data[i] == a_item) {
                index = i;
            }
        }
        return index;
    }

    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<std::uint32_t>) == 0x18, "BSTArray size");

class TESCondition
{
public:
    TESConditionItem* head;  // 00
};

class BGSScene : public TESForm
{
public:
    // Pauses, resumes or ends the scene after something happened to one of its actors.
    void EvaluateProgressionFlag(const TESObjectREFR* a_ref, ACTOR_ACTION_TYPE a_action, bool a_actionDone);  // compared: 0x3a7de0

    std::uint32_t Function3a9f60(const TESObjectREFR* a_ref) const;  // callee at 0x3a9f60
    void          RestartAllCurrentPhaseActions();                   // callee at 0x3a9420
    void          SetSceneActive(bool a_flag);                       // callee at 0x3a8060

    // The value Function3a9f60 returns when no actor alias of the scene holds the reference.
    static constexpr std::uint32_t kNoAlias = 0xFFFFFFFF;
    // Each action has a pause bit and an end bit in actorProgressionFlags.
    static constexpr std::uint32_t kBitsPerAction = 2;

    BSTArray<BGSScenePhase*>  phases;                 // 20
    BSTArray<std::uint32_t>   actors;                 // 38
    BSTArray<std::uint32_t>   actorFlags;             // 50
    BSTArray<std::uint32_t>   actorProgressionFlags;  // 68
    BSTArray<BGSSceneAction*> actions;                // 80
    TESQuest*                   parentQuest;            // 98
    std::uint32_t               flags;                  // A0
    std::uint32_t               unkA4;                  // A4
    TESCondition                conditions;             // A8
    bool                        isPlaying;              // B0
    bool                        unkB1;                  // B1
    bool                        unkB2;                  // B2
    bool                        unkB3;                  // B3
    bool                        unkB4;                  // B4
    bool                        unkB5;                  // B5
    bool                        unkB6;                  // B6
    bool                        unkB7;                  // B7
    bool                        unkB8;                  // B8
    std::uint8_t                unkB9[3];               // B9
    std::uint32_t               currentPhaseIndex;      // BC
    float                       fRandomSceneTimer;      // C0
    std::uint32_t               unkC4;                  // C4
};
static_assert(offsetof(BGSScene, currentPhaseIndex) == 0xBC, "BGSScene phase index offset");
static_assert(sizeof(BGSScene) == 0xC8, "BGSScene size");
