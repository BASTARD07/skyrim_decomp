// Source exposure: mixed (sibling sources; community headers; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_7_f4.cpp:329
// TESForm: from skyrim_shared/forms/TESForm.h; BSHandleRefObject, NiPointer and the handle lookup: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Actor::DoWeaponKillForce, arData, abRanged, apAttacker, afDamage, afForceScale, arDirection, arPosition, apData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HitData, HitData::hitPosition, HitData::hitDirection, HitData::aggressor, HitData::target, HitData::sourceRef, HitData::attackData, HitData::weapon, HitData::criticalEffect, HitData::attackDataSpell, HitData::VATSCommand, HitData::totalDamage, HitData::physicalDamage, HitData::targetedLimbDamage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); attackData is kept as a bare pointer
// HitData::percentBlocked, HitData::resistedPhysicalDamage, HitData::resistedTypedDamage, HitData::stagger, HitData::sneakAttackBonus, HitData::bonusHealthDamageMult, HitData::pushBack, HitData::reflectedDamage, HitData::criticalDamageMult, HitData::flags, HitData::equipIndex, HitData::skill, HitData::damageLimb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::a_rhs, Actor, TESObjectREFR, TESObjectREFR::AsProjectile, Projectile, BGSAttackData, TESObjectWEAP, MagicItem, SpellItem, VATSCommand: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Slot3B to Slot8E: GUESS(low); placeholders that keep AsProjectile at slot 8F
// HitData::GetHitPosition, HitData::GetHitDirection: GUESS(low); both return by value
// ActorPtr, ObjectRefPtr, kFullForceScale, unk24: GUESS(low)
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// MagicTarget, ActorValueOwner, ActorState, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; partial views, the bases of an actor behind the reference
// postUpdateDispelList, SpellDispelData, MagicTarget::flags, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;
class SpellDispelData;

class BGSAttackData;
class Projectile;
class SpellItem;
class TESObjectWEAP;
class VATSCommand;

struct NiPoint3
{
    // Copies the coordinates one by one.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct BSAnimationGraphEvent;

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Holds the animation graphs of an object. Partial view: the slots after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// A placed reference. Partial view: its bases and the slots up to the last one named here.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    virtual void Slot3B();                    // 3B
    virtual void Slot3C();                    // 3C
    virtual void Slot3D();                    // 3D
    virtual void Slot3E();                    // 3E
    virtual void Slot3F();                    // 3F
    virtual void Slot40();                    // 40
    virtual void Slot41();                    // 41
    virtual void Slot42();                    // 42
    virtual void Slot43();                    // 43
    virtual void Slot44();                    // 44
    virtual void Slot45();                    // 45
    virtual void Slot46();                    // 46
    virtual void Slot47();                    // 47
    virtual void Slot48();                    // 48
    virtual void Slot49();                    // 49
    virtual void Slot4A();                    // 4A
    virtual void Slot4B();                    // 4B
    virtual void Slot4C();                    // 4C
    virtual void Slot4D();                    // 4D
    virtual void Slot4E();                    // 4E
    virtual void Slot4F();                    // 4F
    virtual void Slot50();                    // 50
    virtual void Slot51();                    // 51
    virtual void Slot52();                    // 52
    virtual void Slot53();                    // 53
    virtual void Slot54();                    // 54
    virtual void Slot55();                    // 55
    virtual void Slot56();                    // 56
    virtual void Slot57();                    // 57
    virtual void Slot58();                    // 58
    virtual void Slot59();                    // 59
    virtual void Slot5A();                    // 5A
    virtual void Slot5B();                    // 5B
    virtual void Slot5C();                    // 5C
    virtual void Slot5D();                    // 5D
    virtual void Slot5E();                    // 5E
    virtual void Slot5F();                    // 5F
    virtual void Slot60();                    // 60
    virtual void Slot61();                    // 61
    virtual void Slot62();                    // 62
    virtual void Slot63();                    // 63
    virtual void Slot64();                    // 64
    virtual void Slot65();                    // 65
    virtual void Slot66();                    // 66
    virtual void Slot67();                    // 67
    virtual void Slot68();                    // 68
    virtual void Slot69();                    // 69
    virtual void Slot6A();                    // 6A
    virtual void Slot6B();                    // 6B
    virtual void Slot6C();                    // 6C
    virtual void Slot6D();                    // 6D
    virtual void Slot6E();                    // 6E
    virtual void Slot6F();                    // 6F
    virtual void Slot70();                    // 70
    virtual void Slot71();                    // 71
    virtual void Slot72();                    // 72
    virtual void Slot73();                    // 73
    virtual void Slot74();                    // 74
    virtual void Slot75();                    // 75
    virtual void Slot76();                    // 76
    virtual void Slot77();                    // 77
    virtual void Slot78();                    // 78
    virtual void Slot79();                    // 79
    virtual void Slot7A();                    // 7A
    virtual void Slot7B();                    // 7B
    virtual void Slot7C();                    // 7C
    virtual void Slot7D();                    // 7D
    virtual void Slot7E();                    // 7E
    virtual void Slot7F();                    // 7F
    virtual void Slot80();                    // 80
    virtual void Slot81();                    // 81
    virtual void Slot82();                    // 82
    virtual void Slot83();                    // 83
    virtual void Slot84();                    // 84
    virtual void Slot85();                    // 85
    virtual void Slot86();                    // 86
    virtual void Slot87();                    // 87
    virtual void Slot88();                    // 88
    virtual void Slot89();                    // 89
    virtual void Slot8A();                    // 8A
    virtual void Slot8B();                    // 8B
    virtual void Slot8C();                    // 8C
    virtual void Slot8D();                    // 8D
    virtual void Slot8E();                    // 8E
    virtual Projectile* AsProjectile();        // 8F

    TESBoundObject*  objectReference;  // 40
    float            angle[3];         // 48
    float            location[3];      // 54
    TESObjectCELL*   parentCell;       // 60
    LOADED_REF_DATA* loadedData;       // 68
    std::uint64_t    unk70[5];         // 70
    std::uint16_t    refScale;         // 98
    std::int8_t      modelState;       // 9A
    bool             preDestroyed;     // 9B
    std::uint32_t    unk9C;            // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

struct HitData;

// The effects of magic on an object. Partial view: the slots after the destructor are left out.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the slots after the destructor are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

class IMovementState : public IMovementInterface
{
};

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// An actor. Partial view: its members are left out.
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
    void DoWeaponKillForce(const HitData& arData, bool abRanged);  // compared: 0x6ceb40

    // callee at 0x6cecb0
    void DoWeaponKillForce(Actor* apAttacker, float afDamage, float afForceScale, const NiPoint3& arDirection, const NiPoint3& arPosition, bool abRanged, const HitData* apData);
};

using ActorPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

struct HitData
{
    // Where the hit landed.
    NiPoint3 GetHitPosition() const { return hitPosition; }
    // Which way the hit was going.
    NiPoint3 GetHitDirection() const { return hitDirection; }

    NiPoint3 hitPosition;                      // 00
    NiPoint3 hitDirection;                     // 0C
    BSPointerHandle<Actor> aggressor;          // 18
    BSPointerHandle<Actor> target;             // 1C
    BSPointerHandle<TESObjectREFR> sourceRef;  // 20
    std::uint32_t unk24;                       // 24
    BGSAttackData* attackData;                 // 28
    TESObjectWEAP* weapon;                     // 30
    MagicItem* criticalEffect;                 // 38
    SpellItem* attackDataSpell;                // 40
    ::VATSCommand* VATSCommand;                // 48
    float totalDamage;                         // 50
    float physicalDamage;                      // 54
    float targetedLimbDamage;                  // 58
    float percentBlocked;                      // 5C
    float resistedPhysicalDamage;              // 60
    float resistedTypedDamage;                 // 64
    float stagger;                             // 68
    float sneakAttackBonus;                    // 6C
    float bonusHealthDamageMult;               // 70
    float pushBack;                            // 74
    float reflectedDamage;                     // 78
    float criticalDamageMult;                  // 7C
    std::uint32_t flags;                       // 80
    std::uint32_t equipIndex;                  // 84
    std::int32_t skill;                        // 88
    std::uint32_t damageLimb;                  // 8C
};
static_assert(offsetof(HitData, totalDamage) == 0x50, "HitData::totalDamage offset");
static_assert(sizeof(HitData) == 0x90, "HitData size");
