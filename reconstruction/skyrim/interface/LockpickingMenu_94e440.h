// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing; the executable's run-time type information; the sources the included headers name).
// Code origin: drafted from the pinned image listing; the name is the sibling's, whose body sends the last two values in the same order
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_d_f4.cpp:105 (LockpickingMenu::SendLockInfoToMenu, CC0-1.0)
// LockpickingMenu: EXE_RTTI
// LockpickingMenu::SendLockInfoToMenu: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there it sends only the last two values
// PlayerCharacter, PlayerCharacter::skills, PlayerCharacter::GetItemCount, a_object, TESBoundObject, kLockpicking: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PlayerCharacter::GetSkills: GUESS(low); the accessor the merged unit skyrim/interface/CraftingSubMenu_922000.cpp calls
// g_player3230778, g_lockpick31df2b0, g_lockLevel20baf50: GUESS(low); as in the merged skyrim/interface/LockpickingMenu_94dc60.h
// g_lockLevelNames2077190: GUESS(low); after the merged skyrim/interface/Console_90aeb0.h
// g_setLockInfoMethod1979c20, kValueCount, kPercent, response, skill, level, xp, levelThreshold, noProgressText, lockpickCount: GUESS(low)
// ActorValue, ActorValueOwner, Setting, PlayerSkills, FxResponseArgs, IMenu, IMenu::uiMovie, GFxMovieView, GFxValue, Function117a9d0, BSTEventSink, IMovementInterface, IPostAnimationChannelUpdateFunctor, MagicTarget, TESObjectREFR: from the included headers, labelled there
// Actor, ActorState, Character, IMovementState: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0E8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/Setting_116fda0.h"
#include "skyrim/ai/movement/IMovementInterface.h"
#include "skyrim/interface/FxDelegateArgs_988710.h"
#include "skyrim/interface/IMenu_965d00.h"
#include "skyrim_shared/actors/ActorValueOwner_447180.h"
#include "skyrim_shared/actors/IPostAnimationChannelUpdateFunctor_73c5c0.h"
#include "skyrim_shared/actors/MagicTarget_73c5c0.h"
#include "skyrim_shared/refs/TESObjectREFR_194880.h"
#include "unmapped/support/PlayerSkills_78dc10.h"

class BSTransformDeltaEvent;
class TESBoundObject;
class bhkCharacterMoveFinishEvent;

constexpr ActorValue kLockpicking = static_cast<ActorValue>(14);

// What an actor is doing, in two words of bits. Partial views, without their own slots.
struct IMovementState : public IMovementInterface
{
};

class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// A person or a creature. Partial view: the members of its own are left out.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
};

// A person. Partial view.
class Character : public Actor
{
};

// Partial view: the player's values and skill progress.
class PlayerCharacter : public Character
{
public:
    std::int32_t GetItemCount(TESBoundObject* a_object);  // callee at 0x2e8630

    PlayerSkills* GetSkills() const { return skills; }

    std::uint64_t unk0E8[0x11B];  // 0E8
    PlayerSkills* skills;         // 9C0
};
static_assert(offsetof(PlayerCharacter, skills) == 0x9C0, "PlayerCharacter::skills offset");

extern PlayerCharacter* g_player3230778;               // rva: 0x3230778
extern TESBoundObject*  g_lockpick31df2b0;             // rva: 0x31df2b0
extern std::int32_t     g_lockLevel20baf50;            // rva: 0x20baf50
extern Setting*         g_lockLevelNames2077190[];     // rva: 0x2077190
extern const char       g_setLockInfoMethod1979c20[];  // rva: 0x1979c20

constexpr float kPercent = 100.0f;

// The menu for picking a lock. Partial view: the members of its own are left out.
class LockpickingMenu : public IMenu
{
public:
    // How many values the list for the script function has room for; five are added.
    static constexpr std::uint32_t kValueCount = 6;

    // Tells the movie the player's skill and its progress, the name of the lock's level and the number of lockpicks.
    void SendLockInfoToMenu();  // compared: 0x94e440
};
static_assert(offsetof(LockpickingMenu, uiMovie) == 0x10, "LockpickingMenu::uiMovie offset");
