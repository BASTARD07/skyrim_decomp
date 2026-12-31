// Source exposure: mixed (community declarations; CrashLogger PDB names; the sibling momusdigital/f4_decomp@ac7151ed; run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 (TESObjectREFR::AsActor)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bf0000_2_o2.cpp:156 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TESObjectREFR::AsActor from the first sibling body above
// TESObjectREFR, Actor: EXE_RTTI STANDIN; partial views with the members this unit uses
// TESObjectREFR::GetCurrentScene, ACTOR_LIFE_STATE, ActorState1, ActorState1::lifeState, actorState1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuTopicManager, MenuTopicManager::waitingToAdvance: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view
// Actor::CanBeActivated, SCENE_ACTOR_FLAG, SAF_NOPLAYERACTIVATION: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); CrashLogger has only an address name and the class Character for this function
// TESObjectREFR::AsActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged skyrim_shared/actors/Actor_676930.h has it too
// ShowNotification991a30, a_text, a_sound, a_cancelIfAlreadyQueued, g_menuTopicManager31df408, g_sSceneBlockingActorActivation20af858, SlotNN, unkNN, unknownNN: GUESS(low); placeholders named by address, slot or offset
// Setting, BGSScene, TESForm, BSHandleRefObject: from the included headers, labelled there
// BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include "bsmain/Setting_116fda0.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/quest/BGSScene.h"
#include "unmapped/support/BSHandleRefObject_194050.h"

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kAlive = 0,
    kDying = 1
};

enum SCENE_ACTOR_FLAG : std::uint32_t
{
    SAF_NOPLAYERACTIVATION = 0
};

class Actor;

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void      Slot3B();                 // 3B
    virtual void      Slot3C();                 // 3C
    virtual void      Slot3D();                 // 3D
    virtual void      Slot3E();                 // 3E
    virtual void      Slot3F();                 // 3F
    virtual void      Slot40();                 // 40
    virtual void      Slot41();                 // 41
    virtual void      Slot42();                 // 42
    virtual void      Slot43();                 // 43
    virtual void      Slot44();                 // 44
    virtual void      Slot45();                 // 45
    virtual void      Slot46();                 // 46
    virtual void      Slot47();                 // 47
    virtual void      Slot48();                 // 48
    virtual void      Slot49();                 // 49
    virtual BGSScene* GetCurrentScene() const;  // 4A

    const Actor* AsActor() const;
};

class Actor : public TESObjectREFR
{
public:
    struct ActorState1
    {
        std::uint32_t    unk00 : 21;     // 0:00
        ACTOR_LIFE_STATE lifeState : 4;  // 0:21
        std::uint32_t    unk25 : 7;      // 0:25
    };

    bool CanBeActivated() const;  // compared: 0x690b60

    std::uint8_t unknown40[0x88];  // 40
    ActorState1  actorState1;      // C8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

// Returns this reference as an actor when its form type is the actor type, else null.
inline const Actor* TESObjectREFR::AsActor() const
{
    return formType == FormType::ActorCharacter ? static_cast<const Actor*>(this) : nullptr;
}

// The part of the dialogue menu's owner that this unit reads.
class MenuTopicManager
{
public:
    std::uint8_t unknown00[0xB5];   // 00
    bool         waitingToAdvance;  // B5
};
static_assert(offsetof(MenuTopicManager, waitingToAdvance) == 0xB5, "MenuTopicManager::waitingToAdvance offset");

void ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // callee at 0x991a30

extern MenuTopicManager* g_menuTopicManager31df408;               // data at 0x31df408
extern Setting           g_sSceneBlockingActorActivation20af858;  // data at 0x20af858
