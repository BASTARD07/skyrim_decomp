// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MagicCaster::FindTouchTarget from the sibling place below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c634e0.cpp:177
// MagicCaster, MagicItem, TESObjectREFR, Actor, Character, PlayerCharacter, MagicTarget, ProcessLists, BSSemaphore: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// MagicCaster::~MagicCaster, MagicCaster::CastSpellImmediate, MagicCaster::FindTouchTarget, MagicCaster::RequestCastImpl, MagicCaster::StartChargeImpl, MagicCaster::StartReadyImpl, MagicCaster::StartCastImpl, MagicCaster::FinishCastImpl, MagicCaster::InterruptCastImpl, MagicCaster::SpellCast, MagicCaster::CheckCast, MagicCaster::GetCasterStatsObject, MagicCaster::GetCasterAsActor, MagicCaster::GetCasterObjectReference, MagicCaster::GetMagicNode, MagicCaster::ClearMagicNode, MagicCaster::SetCurrentSpellImpl, MagicCaster::SelectSpellImpl, MagicCaster::DeselectSpellImpl, MagicCaster::SetSkipCheckCast, MagicCaster::SetCastingTimerForCharge, MagicCaster::GetCastingSource, MagicCaster::GetIsDualCasting, MagicCaster::SetDualCasting, MagicCaster::SaveGame, MagicCaster::LoadGame, MagicCaster::FinishLoadGame, MagicCaster::PrepareSound, MagicCaster::AdjustActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_activeEffect, a_arg2, a_arg3, a_blameActor, a_buf, a_depleteEnergy, a_doCast, a_dualCast, a_effectStrength, a_effectiveness, a_hostileEffectivenessOnly, a_magnitudeOverride, a_noHitEffectArt, a_outCaster, a_power, a_reason, a_set, a_sound, a_spell, a_target, a_useBaseValueForCost, MagicSystem, MagicSystem::CannotCastReason, MagicSystem::CastingSource, MagicSystem::SoundID, sounds, BSSoundHandle, desiredTarget, currentSpell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode, NiAVObject, BGSSaveGameBuffer, BGSLoadGameBuffer, ActiveEffect, BGSAttackData, ActorHandle, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetMagicTarget, TESObjectREFR::Get3D2, TESObjectREFR::IsDead, a_notEssential, TESObjectREFR::GetScale, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, TESObjectCELL, LOADED_REF_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicCaster::CheckPotentialTouchTarget, Actor::GetReach: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::FindAttackTarget, a_attackRange, a_attackData: GUESS(low); as in the merged skyrim_shared/actors/Actor_866260.h; the cited sibling body calls a static CombatUtilities::GetFacingTarget there
// ActorPointer, ObjectRefPointer, a_potential, a_closest, a_closestDelta: GUESS(low)
// ProcessLists::runDetection, ProcessLists::showDetectionStats, ProcessLists::statdetect, ProcessLists::processHigh, ProcessLists::processLow, ProcessLists::processMHigh, ProcessLists::processMLow, ProcessLists::runEditorSchedules, ProcessLists::showDialogueSubtitles, ProcessLists::numberHighActors, ProcessLists::removeExcessDeadTimer, ProcessLists::movementSyncSema, ProcessLists::highActorHandles, BSSemaphore::semaphore: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_player3230778, g_actor31df300, g_processLists219e570: GUESS(low); named as in the merged skyrim_shared/actors/Actor_866260.h
// MagicCaster::unk24, unk00, unk03, unk0E, unk0F, unk14, unk18, unk28, unk2C, unk90, unk9C, Slot3B to Slot98: GUESS(low); neutral names
// TESForm, BSHandleRefObject, BSPointerHandle, BSTEventSink, IAnimationGraphManagerHolder, ExtraDataList, OBJ_REFR, ActorState, ActorValueOwner, BSTArray, IPostAnimationChannelUpdateFunctor: from the included headers, labelled there
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "../../declarations/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../skyrim_shared/actors/ActorState_73c5c0.h"
#include "../../skyrim_shared/extradata/ExtraDataList_2ff700.h"
#include "../../skyrim_shared/forms/TESForm_2e1810.h"
#include "../../skyrim_shared/refs/BSPointerHandle_194880.h"
#include "../../skyrim_shared/refs/OBJ_REFR_2e1810.h"

class ActiveEffect;
class Actor;
class BGSAttackData;
class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class BSSoundHandle;
class BSTransformDeltaEvent;
class MagicItem;
class MagicTarget;
class NiAVObject;
class NiNode;
class TESObjectCELL;
class TESObjectREFR;
class bhkCharacterMoveFinishEvent;
struct LOADED_REF_DATA;

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Hold the actor or the reference a handle names.
using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;              // lookup callee at 0x2676c0
using ObjectRefPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;  // lookup callee at 0x17ed00

namespace MagicSystem
{
    enum class CannotCastReason;
    enum class CastingSource;
    enum class SoundID;
}

// A placed object. Partial view: the virtual functions after the last one that is called are left out.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual MagicTarget* GetMagicTarget();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual bool IsDead(bool a_notEssential) const;  // 99

    float GetScale() const;  // callee at 0x2e6f30

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// An actor. Partial view: the members are left out.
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
    float GetReach() const;  // callee at 0x6874a0

    // Gives the actor an attack with this range would hit.
    Actor* FindAttackTarget(float a_attackRange, BGSAttackData* a_attackData);  // callee at 0x866260
};

// An actor with a body; nothing of its own is used here.
class Character : public Actor
{
};

// The actor the player controls; nothing of its own is used here.
class PlayerCharacter : public Character
{
};

struct BSSemaphore
{
    void* semaphore;  // 00
};

// Partial view: the members up to the list of the actors in high process.
class ProcessLists
{
public:
    std::uint8_t          unk00;                  // 00
    bool                  runDetection;           // 01
    bool                  showDetectionStats;     // 02
    std::uint8_t          unk03;                  // 03
    ActorHandle           statdetect;             // 04
    bool                  processHigh;            // 08
    bool                  processLow;             // 09
    bool                  processMHigh;           // 0A
    bool                  processMLow;            // 0B
    bool                  runEditorSchedules;     // 0C
    bool                  showDialogueSubtitles;  // 0D
    std::uint8_t          unk0E;                  // 0E
    std::uint8_t          unk0F;                  // 0F
    std::int32_t          numberHighActors;       // 10
    float                 unk14;                  // 14
    std::uint32_t         unk18;                  // 18
    float                 removeExcessDeadTimer;  // 1C
    BSSemaphore           movementSyncSema;       // 20
    std::uint32_t         unk28;                  // 28
    std::uint32_t         unk2C;                  // 2C
    BSTArray<ActorHandle> highActorHandles;       // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");

extern PlayerCharacter* g_player3230778;     // data at 0x3230778
extern Actor*           g_actor31df300;      // data at 0x31df300, the player's actor
extern ProcessLists*    g_processLists219e570;  // data at 0x219e570

class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00
    virtual void CastSpellImmediate(MagicItem* a_spell, bool a_noHitEffectArt, TESObjectREFR* a_target, float a_effectiveness, bool a_hostileEffectivenessOnly, float a_magnitudeOverride, Actor* a_blameActor);  // 01
    virtual MagicTarget* FindTouchTarget();  // 02
    virtual void RequestCastImpl();  // 03
    virtual bool StartChargeImpl();  // 04
    virtual void StartReadyImpl();  // 05
    virtual void StartCastImpl();  // 06
    virtual void FinishCastImpl();  // 07
    virtual void InterruptCastImpl(bool a_depleteEnergy);  // 08
    virtual void SpellCast(bool a_doCast, std::uint32_t a_arg2, MagicItem* a_spell);  // 09
    virtual bool CheckCast(MagicItem* a_spell, bool a_dualCast, float* a_effectStrength, MagicSystem::CannotCastReason* a_reason, bool a_useBaseValueForCost);  // 0A
    virtual TESObjectREFR* GetCasterStatsObject() const;  // 0B
    virtual Actor* GetCasterAsActor() const;  // 0C
    virtual TESObjectREFR* GetCasterObjectReference(Actor** a_outCaster) const;  // 0D
    virtual NiNode* GetMagicNode();  // 0E
    virtual void ClearMagicNode();  // 0F
    virtual void SetCurrentSpellImpl(MagicItem* a_spell);  // 10
    virtual void SelectSpellImpl();  // 11
    virtual void DeselectSpellImpl();  // 12
    virtual void SetSkipCheckCast();  // 13
    virtual void SetCastingTimerForCharge();  // 14
    virtual MagicSystem::CastingSource GetCastingSource() const;  // 15
    virtual bool GetIsDualCasting() const;  // 16
    virtual void SetDualCasting(bool a_set);  // 17
    virtual void SaveGame(BGSSaveGameBuffer* a_buf);  // 18
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);  // 19
    virtual void FinishLoadGame(BGSLoadGameBuffer* a_buf);  // 1A
    virtual void PrepareSound(MagicSystem::SoundID a_sound, MagicItem* a_spell);  // 1B
    virtual void AdjustActiveEffect(ActiveEffect* a_activeEffect, float a_power, bool a_arg3);  // 1C

    // Makes an actor the closest one when it is in reach and no further off the view than the closest so far.
    void CheckPotentialTouchTarget(Actor* a_potential, Actor** a_closest, float* a_closestDelta);  // callee at 0x5cf6d0

    BSTArray<BSSoundHandle> sounds;         // 08
    ObjectRefHandle         desiredTarget;  // 20
    std::uint32_t           unk24;          // 24
    MagicItem*              currentSpell;   // 28
};
static_assert(offsetof(MagicCaster, desiredTarget) == 0x20, "MagicCaster::desiredTarget offset");
