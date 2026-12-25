// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_7_f4.cpp:329 (DoWeaponKillForce; names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e78710.cpp:117 (HideDismemberedLimb; names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_f4.cpp:400 (StartFlight, SetFlyState and SetupGraphTweener; names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_c_o2.cpp:339 (EndInterruptPackage and RememberPackageStartLocation; names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_2_o2.cpp:802 (nVisFlags; names only)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the slots after the last one named here and the members after the visibility flags are left out; its members lie 8 bytes further on than there
// GetHeading, a_ignoreRaceSettings, SetPosition, a_pos, a_updateCharController, boolBits, updateTargetTimer, criticalStage, currentProcess, BOOL_FLAGS, kScenePackage, boolFlags, FLY_STATE, kNone, kTakeOff, kCruising, kPerching: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetFlyState, StartFlight, newState, DoWeaponKillForce, arData, abRanged, apAttacker, afDamage, afForceScale, arDirection, arPosition, apData, SetupGraphTweener, targetPosition, targetRotation, HideDismemberedLimb, aeLimbIndex, apDismemberedLimbRoot, apReplacementLimb, abExplosion, EndInterruptPackage, nVisFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RememberPackageStartLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); Function6a2150 of Character in merged Character_6a2150.h
// GetActorMover: CRASHLOGGER_PDB(59818@2026.10.24)
// Function672e00, Function673b40, Function687450, Function6874a0, Function697450, GetEquippedItemArray: GUESS(low); the names of the merged units at these addresses; some of those have the function in Character, PlayerCharacter or a class of its own
// ActorMover, HitData, NiNode, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_node, a_flag, a_arg, unk0F4, unk100, unk208, Slot*: GUESS(low)
// TESObjectREFR, AIProcess, BSTArray, MagicTarget, ActorValueOwner, ActorState, BSTEventSink, IPostAnimationChannelUpdateFunctor: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSink.h"
#include "../../skyrim/ai/AIProcess_3ac6e0.h"
#include "ActorState_73c5c0.h"
#include "../refs/TESObjectREFR_194880.h"

class ActorMover;
class BSTransformDeltaEvent;
class HitData;
class NiNode;
class bhkCharacterMoveFinishEvent;

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kTakeOff = 1,
    kCruising = 2,
    kPerching = 5
};

// A person or creature.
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
    enum BOOL_FLAGS : std::uint32_t
    {
        kScenePackage = 1 << 0,
    };

    // add
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SetPosition(const NiPoint3& a_pos, bool a_updateCharController);  // A9

    void        StartFlight(FLY_STATE newState);                                                // compared: 0x6a4530
    void        DoWeaponKillForce(const HitData& arData, bool abRanged);                        // compared: 0x6ceb40
    bool        SetFlyState(FLY_STATE newState);                                                // callee at 0x6ae9c0
    ActorMover* GetActorMover();                                                                // callee at 0x6a5540
    void        SetupGraphTweener(const NiPoint3& targetPosition, const NiPoint3& targetRotation);  // callee at 0x6b6920
    bool        Function672e00() const;                                                         // callee at 0x672e00
    bool        Function673b40() const;                                                         // callee at 0x673b40
    void        EndInterruptPackage(bool a_arg);                                                // callee at 0x687080
    float       Function687450();                                                               // callee at 0x687450; guess: how high the eyes of the actor are
    float       Function6874a0();                                                               // callee at 0x6874a0; guess: the reach without a weapon, before the scale
    void        Function697450(NiNode* a_node, bool a_flag);                                    // callee at 0x697450
    void        RememberPackageStartLocation();                                                 // callee at 0x6a2150
    // Everything the actor has equipped; null for an actor without a process.
    const BSTArray<AIProcess::EquippedObject>* GetEquippedItemArray() const { return currentProcess ? &currentProcess->equippedForms : nullptr; }
    // callee at 0x697870
    void HideDismemberedLimb(std::uint32_t aeLimbIndex, NiNode* apDismemberedLimbRoot, NiNode* apReplacementLimb, bool abExplosion);
    // callee at 0x6cecb0
    void DoWeaponKillForce(Actor* apAttacker, float afDamage, float afForceScale, const NiPoint3& arDirection, const NiPoint3& arPosition, bool abRanged, const HitData* apData);

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess*    currentProcess;     // 0F8
    std::uint32_t unk100[65];         // 100
    std::uint32_t boolFlags;          // 204
    std::uint32_t unk208[29];         // 208
    std::uint32_t nVisFlags : 4;      // 27C
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");
