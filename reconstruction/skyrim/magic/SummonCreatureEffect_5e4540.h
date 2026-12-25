// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original, except GetActorHandle, which follows a merged unit named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetActorHandle follows the constructor of ObjectRefHandle in the merged unit skyrim_shared/actors/Character_69fea0.h
// SummonCreatureEffect, SummonPlacementEffect, ActiveEffect: EXE_RTTI
// SummonCreatureEffect::FinishLoadGame, SummonCreatureEffect::commandedActor, SummonCreatureEffect::summonPlacementEffect, SummonCreatureEffect::unkAC, SummonCreatureEffect::unkB8, ActiveEffect::FinishLoadGame, ActiveEffect::target, ActiveEffect::GetTargetActor, BSTempEffect::FinishLoadGame, BSTempEffect, BGSLoadFormBuffer, BGSLoadGameBuffer, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget, Actor, Actor::currentProcess, AIProcess, TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType, TESObjectREFR, ActorHandle, ProcessLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit skyrim_shared/magic/MagicTarget_5d26e0.h
// Actor::Function6d87a0, a_commander, a_command: GUESS(low); as in the merged unit skyrim/magic/CommandEffect_5c4970.h
// ProcessLists::AddEffect, a_effect: GUESS(low); as in the merged unit skyrim_shared/tempeffects/BSTempEffectWeaponBlood_4b5aa0.h
// CreateRefHandle17e4b0, a_outHandle, a_ref: GUESS(low); as in the merged unit bsscript/ConsoleFunctions_372630.h
// SummonCreatureEffect::GetCommandedActor: GUESS(low); a name for reading the handle
// GetActorHandle, a_handle: GUESS(low); does what the pointer constructor of BSPointerHandle does in CommonLibSSE-NG
// ActorRefPtr: STANDIN GUESS(low); a local name for the shared smart pointer
// AIProcess::Function726ce0, a_commanderHandle, a_commanded, a_actor, g_invalidHandle219e55c, g_processLists219e570, SummonCreatureEffect::unkBA, Slot00 to Slot2E: GUESS(low)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, BSExtraData, TESBoundObject, TESObjectCELL, LOADED_REF_DATA, ExtraDataList, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_lock, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in skyrim_shared/actors/ActorValueOwner_41f760.h
// unk00, unk08, unk1B, unk1C, unk30, unk90, unk9C, unkA0, unk58, unk90, unkBB: GUESS(low); regions no code here reads
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSLoadGameBuffer
{
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
};

class ActiveEffect;
class Actor;

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class AIProcess
{
public:
    void Function726ce0(const ActorHandle& a_commanderHandle, Actor* a_commanded, ActiveEffect* a_command);  // callee at 0x726ce0
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSExtraData;
class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    float           angle[3];         // 08
    float           location[3];      // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class ExtraDataList
{
public:
    std::uint64_t unk00;     // 00
    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
    std::uint64_t _lock;     // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint64_t    unk30[2];      // 30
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

class Actor : public TESObjectREFR
{
public:
    void Function6d87a0(Actor* a_commander, ActiveEffect* a_command);  // compared callee: 0x6d87a0

    std::uint8_t unkA0[0x58];     // A0
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class MagicTarget
{
public:
    Actor* GetOwnerActor();  // compared callee: 0x5d26e0
};

class BSTempEffect
{
public:
    virtual ~BSTempEffect();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void FinishLoadGame(BGSLoadGameBuffer* a_buf);  // 2F
};

class SummonPlacementEffect : public BSTempEffect
{
};

class ProcessLists
{
public:
    void AddEffect(BSTempEffect* a_effect);  // compared callee: 0x784ad0
};

extern ProcessLists*       g_processLists219e570;    // data at 0x219e570
extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

ActorHandle* CreateRefHandle17e4b0(ActorHandle* a_outHandle, Actor* a_ref);  // compared callee: 0x17e4b0

// Gives the actor's handle, or the empty one when no one holds the actor any more.
inline void GetActorHandle(Actor* a_actor, ActorHandle& a_handle)
{
    if (a_actor && (a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        a_handle.handle = g_invalidHandle219e55c;
    } else {
        CreateRefHandle17e4b0(&a_handle, a_actor);
    }
}

class ActiveEffect
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 0A, compared callee: 0x5bc030

    // The actor the effect sits on, if it has a target.
    Actor* GetTargetActor() const { return target ? target->GetOwnerActor() : nullptr; }

    std::uint8_t unk08[0x48];  // 08
    MagicTarget* target;       // 50
    std::uint8_t unk58[0x38];  // 58
};
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class SummonCreatureEffect : public ActiveEffect
{
public:
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 0A, compared: 0x5e4540

    // The handle of the actor the effect summoned.
    ActorHandle GetCommandedActor() const { return commandedActor; }

    std::uint8_t           unk90[0x18];            // 90
    ActorHandle            commandedActor;         // A8
    std::uint32_t          unkAC;                  // AC
    SummonPlacementEffect* summonPlacementEffect;  // B0
    std::uint16_t          unkB8;                  // B8
    bool                   unkBA;                  // BA
    std::uint8_t           unkBB[0x5];             // BB
};
static_assert(offsetof(SummonCreatureEffect, summonPlacementEffect) == 0xB0, "SummonCreatureEffect::summonPlacementEffect offset");
static_assert(sizeof(SummonCreatureEffect) == 0xC0, "SummonCreatureEffect size");
