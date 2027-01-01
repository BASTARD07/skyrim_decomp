// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations; the executable's run-time type information; CrashLogger PDB names; names of the 2013 symbol map through an included header; the sources of the included headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSScene::EvaluateProgressionFlag, the body of the merged skyrim_shared/quest/BGSScene_3a7de0.cpp, which follows momusdigital/f4_decomp@ac7151ed (CC0-1.0); CanActorsRunSceneFunctor::operator(), the steps from the alias to the locked actor after the sibling's functor at line 181
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_o2.cpp:54 (declares CanActorsRunSceneFunctor inside BGSScene; the merged BGSScene has no place for it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_f4.cpp:447
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_0_f4.cpp:181
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (named by the origin check; taken from the merged BGSScene_3a8540.h)
// CanActorsRunSceneFunctor, pScene, bCanRun: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSContainer, ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Actor::EndDialogue, Actor::boolFlags, kInRandomScene, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::lock280: GUESS(low); as in the merged skyrim_shared/quest/BGSScene_3a8540.h
// TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESQuest::CreateRefHandleByAliasID, a_aliasID: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SlotA2 to SlotD9: GUESS(low); slots named by number
// BGSScene::EvaluateProgressionFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in the merged skyrim_shared/quest/BGSScene_3a7de0.h
// kDeath: GUESS(low); from BGSScene::BehaviourFlag::kDeathPause and kDeathEnd in CharmedBaryon/CommonLibSSE-NG@b93280e, the two lowest bits
// a_ref, a_action, a_actionDone, alias, firstBit, progression, index, progressionFlags, i, ref, actor, guard, current: GUESS(low)
// unk0E8, unk208, kInterruptibleBit, kOptionalBit: GUESS(low)
// BGSScene, RestartAllCurrentPhaseActions, SetSceneActive, TESObjectREFR, ObjectRefHandle, ObjectRefHandlePtr, BSNonReentrantSpinLock, BSAutoLock, FormType, MagicTarget, ActorValueOwner, ActorState, ActorState1, lifeState, ACTOR_LIFE_STATE, kReanimate, IPostAnimationChannelUpdateFunctor, BSTEventSink, TESForm, TESFullName: from the included headers, labelled there
// BGSStoryManagerTreeForm: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// lastVisitorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSCriticalSection_5eec80.h"
#include "../../bscore/BSNonReentrantSpinLock.h"
#include "../actors/ActorState_785fe0.h"
#include "../actors/MagicTarget_73c5c0.h"
#include "../refs/TESObjectREFR_785fe0.h"
#include "BGSScene_3a7de0.h"

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

namespace BSContainer
{
    enum class ForEachResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };
}

// An actor; only what a scene looks at is shown.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    // The actor has a part in a scene of the random talks.
    static constexpr std::uint32_t kInRandomScene = 1 << 4;

    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void EndDialogue();  // DA

    std::uint32_t          unk0E8[0x47];   // 0E8
    std::uint32_t          boolFlags;      // 204
    std::uint8_t           unk208[0x78];   // 208
    BSNonReentrantSpinLock lock280;        // 280; held while a scene deals with the actor
};
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");
static_assert(offsetof(Actor, lock280) == 0x280, "Actor::lock280 offset");

// The reference as an actor, or none when it is something else.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

// The base of the forms in the story manager's tree. Partial view: its own slots are left out.
class BGSStoryManagerTreeForm : public TESForm
{
public:
    std::uint32_t lastVisitorID;  // 20
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

// The quest a scene belongs to. Partial view: only what the scene asks it.
class TESQuest :
    public BGSStoryManagerTreeForm,  // 000
    public TESFullName               // 028
{
public:
    ObjectRefHandle CreateRefHandleByAliasID(std::uint32_t a_aliasID);  // callee at 0x3d8590
};

// The first of the things that can happen to an actor, which the merged enum leaves out: he died.
constexpr ACTOR_ACTION_TYPE kDeath = static_cast<ACTOR_ACTION_TYPE>(0);

// Looks up what the actor's progression flags ask for, then pauses, resumes or ends the scene. The same body as in the merged
// BGSScene_3a7de0.cpp; the functor below uses it.
inline void BGSScene::EvaluateProgressionFlag(const TESObjectREFR* a_ref, ACTOR_ACTION_TYPE a_action, bool a_actionDone)
{
    if (!a_ref) {
        return;
    }
    const std::uint32_t alias = Function3a9f60(a_ref);
    if (alias == kNoAlias) {
        return;
    }
    const std::uint32_t firstBit = a_action * kBitsPerAction;
    std::uint32_t       progression = kNoProgression;
    const std::uint32_t index = Find(actors, alias);
    if (index < actorProgressionFlags.size()) {
        const std::uint32_t progressionFlags = actorProgressionFlags[index];
        for (std::uint32_t i = 0; progression == kNoProgression && i < kBitsPerAction; ++i) {
            if (progressionFlags & (1 << (firstBit + i))) {
                progression = i + 1;
            }
        }
    }
    switch (progression) {
    case kPause:
        if (a_actionDone && isPlaying) {
            switch (a_action) {
            case kCombat:
                unkB6 = false;
                break;
            case kDialogue:
                unkB7 = false;
                break;
            case kObserveCombat:
                unkB8 = false;
                break;
            }
            if (!unkB6 && !unkB7 && !unkB8 && !unkB5) {
                unkB2 = false;
                RestartAllCurrentPhaseActions();
            }
        } else {
            unkB2 = true;
            switch (a_action) {
            case kCombat:
                unkB6 = true;
                break;
            case kDialogue:
                unkB7 = true;
                break;
            case kObserveCombat:
                unkB8 = true;
                break;
            }
        }
        break;
    case kEnd:
        if (!a_actionDone) {
            SetSceneActive(false);
        }
        break;
    }
}

// Finds out whether the actors of a scene are free to play it.
class CanActorsRunSceneFunctor
{
public:
    // The scene flag for a scene that another one may end.
    static constexpr std::uint32_t kInterruptibleBit = 4;
    // The flag of an actor whom the scene can do without.
    static constexpr std::uint32_t kOptionalBit = 1;

    BSContainer::ForEachResult operator()(std::uint32_t a_aliasID);  // compared: 0x3a9a00

    BGSScene* pScene;   // 00
    bool      bCanRun;  // 08
};
static_assert(offsetof(CanActorsRunSceneFunctor, bCanRun) == 0x8, "CanActorsRunSceneFunctor::bCanRun offset");
