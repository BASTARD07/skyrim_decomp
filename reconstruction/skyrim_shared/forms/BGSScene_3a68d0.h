// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers, skyrim_shared/quest/BGSScene_3a6100.h and skyrim_shared/quest/BGSScene_3a6310.h; the pinned image listing).
// Code origin: declarations, the layout after the two merged scene headers named above
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSScene, InitializeData, ClearData, Load, SaveGame, LoadGame, InitLoadGame, Revert, InitItemImpl, a_buf, TESQuest, BGSStoryManagerQuestNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// phases, actors, actorFlags, actorProgressionFlags, actions, parentQuest, flags, conditions, isPlaying, unkB1, unkB4, unkB8, unkBC, unkC0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the flags are kept as plain integers
// BGSScenePhase, startConditions, completionConditions, questNode, BGSSceneAction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition, TESConditionItem, head: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition::Load, BGSScenePhase::Load, BGSSceneAction::Load, CreateSceneAction, a_kind, a_size, unkA4, unkC4, g_defaultProgressionFlags209a650: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/ByteOrder.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class BGSStoryManagerQuestNode;
class TESQuest;
struct TESConditionItem;

extern const std::uint32_t g_defaultProgressionFlags209a650;  // data at 0x209a650

// A list of conditions.
class TESCondition
{
public:
    TESCondition();   // callee at 0x4a67f0
    ~TESCondition();  // callee at 0x4a6810

    void Load(TESFile* a_mod);  // callee at 0x4a6870

    TESConditionItem* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

// One part of a scene, with the conditions that start and end it.
class BGSScenePhase
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BGSScenePhase();   // callee at 0x3adb30
    ~BGSScenePhase();  // callee at 0x3adb90

    bool Load(TESFile* a_mod);  // callee at 0x3adbc0

    TESCondition              startConditions;       // 00
    TESCondition              completionConditions;  // 08
    BGSStoryManagerQuestNode* questNode;             // 10
};
static_assert(sizeof(BGSScenePhase) == 0x18, "BGSScenePhase size");

// Something an actor does in a scene.
class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();         // 00
    virtual bool Load(TESFile* a_mod);  // 01
};

// Makes an action of a kind.
BGSSceneAction* CreateSceneAction(std::uint32_t a_kind);  // callee at 0x3aabb0

class BGSScene : public TESForm
{
public:
    void InitializeData() override;                        // 04
    void ClearData() override;                             // 05
    bool Load(TESFile* a_mod) override;                    // 06, compared: 0x3a68d0
    void SaveGame(BGSSaveFormBuffer* a_buf) override;      // 0E
    void LoadGame(BGSLoadFormBuffer* a_buf) override;      // 0F
    void InitLoadGame(BGSLoadFormBuffer* a_buf) override;  // 10
    void Revert(BGSLoadFormBuffer* a_buf) override;        // 12
    void InitItemImpl() override;                          // 13

    BSTArray<BGSScenePhase*, BSTArrayHeapAllocator>  phases;                 // 20
    BSTArray<std::uint32_t, BSTArrayHeapAllocator>   actors;                 // 38
    BSTArray<std::uint32_t, BSTArrayHeapAllocator>   actorFlags;             // 50
    BSTArray<std::uint32_t, BSTArrayHeapAllocator>   actorProgressionFlags;  // 68
    BSTArray<BGSSceneAction*, BSTArrayHeapAllocator> actions;                // 80
    TESQuest*                                        parentQuest;            // 98
    std::uint32_t                                    flags;                  // A0
    std::uint32_t                                    unkA4;                  // A4
    TESCondition                                     conditions;             // A8
    bool                                             isPlaying;              // B0
    std::uint8_t                                     unkB1[3];               // B1
    std::uint32_t                                    unkB4;                  // B4
    std::uint32_t                                    unkB8;                  // B8
    std::uint32_t                                    unkBC;                  // BC
    std::uint32_t                                    unkC0;                  // C0
    std::uint32_t                                    unkC4;                  // C4
};
static_assert(offsetof(BGSScene, conditions) == 0xA8, "BGSScene::conditions offset");
static_assert(sizeof(BGSScene) == 0xC8, "BGSScene size");
