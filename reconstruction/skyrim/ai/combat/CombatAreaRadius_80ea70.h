// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited siblings were read (nothing was taken from them), except the actor lock types and the NiPoint3 copies, which follow the merged headers skyrim/ai/combat/CombatActorRef.h and CombatAreaReference_80ee00.h of this project
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_2_f5_mbsintrusiverefcounted-bsscraparray-bstarray.cpp:114 (CombatController::GetAttacker, the same step with other fields)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatAreaRadius, CombatArea, CombatObject: EXE_RTTI
// CombatAreaRadius::Function80ea70 (declared in CombatArea, which adds the slot), a_request: GUESS(low)
// NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::unk0C, CombatArea::Slot05, CombatArea::Slot07, CombatArea::Slot08, CombatArea::Slot09, CombatArea::unk18, CombatAreaRadius::center, CombatAreaRadius::unk3C, CombatAreaRadius::radius: GUESS(low); center and radius as in the merged unit CombatAreaRadius_80e890.h
// CombatArea::controller: GUESS(low); the owner, read here as a combat controller
// CombatArea::CheckLocation, a_pos, a_radius: GUESS(low); the name the merged unit CombatController_562d30.h gives slot 06
// BSPathingRequest, start, restrictions, BSPathingStart, BSPathingRestrictions, avoidNodeArray, areaRestrictions, BSPathingSearchAreaRestrictions, center, radius: CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSPathingRequest::unk00, BSPathingStart::position, BSPathingStart::unk0C, BSPathingRequest::unk48, CombatController::unk2C: GUESS(low)
// BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name the merged unit skyrim/ai/AIProcess_6eca70.h uses
// Actor::GetBoundRadius: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unit CombatController_562d30.h
// TESForm, TESObjectREFR, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// CombatController, CombatController::attackerHandle, CombatController::handleCount, CombatController::cachedAttacker: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in CombatActorRef.h
// CombatController::unk00, CombatController::GetAttackerRef, CombatActorRef, CombatActorRef::handle, CombatActorRef::actor, CombatActorLock, CombatActorLock::hold, CombatActorLock::actor, a_ref: STANDIN GUESS(low); as in CombatActorRef.h, whose Actor does not declare GetBoundRadius
// BSPointerHandleManagerInterface, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, TESBoundObject, TESObjectCELL, LOADED_REF_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); refScale and the two members after it sit where the merged skyrim_shared/refs/TESObjectREFR.h has refScale
// TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk90, TESObjectREFR::unk9C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSSaveGameBuffer;
class BGSLoadGameBuffer;
class BSPathingAvoidNodeArray;

struct NiPoint3
{
    // Copies one component at a time.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copies one component at a time.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

// Which object a reference places, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint64_t    unk30;         // 30, table of a further base class
    std::uint64_t    unk38;         // 38, table of a further base class
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    extraList[4];  // 70, kept as plain words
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
    float GetBoundRadius() const;  // callee at 0x685900
};

using ActorHandle = BSPointerHandle<Actor>;

// An actor named either by handle or, when the combat controller caches its actors, by pointer.
struct CombatActorRef
{
    ActorHandle handle;  // 00
    Actor*      actor;   // 08
};
static_assert(offsetof(CombatActorRef, actor) == 0x08, "CombatActorRef::actor offset");

// Holds the actor a CombatActorRef names for as long as the lock lives.
struct CombatActorLock
{
    // Looks the handle up, or takes the pointer as it is.
    explicit CombatActorLock(const CombatActorRef& a_ref)
    {
        if (a_ref.handle.handle) {
            BSPointerHandleManagerInterface<Actor>::GetSmartPointer(a_ref.handle, hold);
            actor = hold.get();
        } else {
            actor = a_ref.actor;
        }
    }

    NiPointer<Actor> hold;   // 00
    Actor*           actor;  // 08
};

class CombatController
{
public:
    // The cached pointer is used while handleCount is non-zero, the handle otherwise.
    CombatActorRef GetAttackerRef() const
    {
        std::uint32_t handle;
        Actor*        actor;
        if (handleCount) {
            actor = cachedAttacker;
            handle = 0;
        } else {
            handle = attackerHandle.handle;
            actor = nullptr;
        }
        CombatActorRef ref;
        ref.handle.handle = handle;
        ref.actor = actor;
        return ref;
    }

    std::uint8_t  unk00[0x28];     // 00
    ActorHandle   attackerHandle;  // 28
    std::uint8_t  unk2C[0x9C];     // 2C
    std::uint32_t handleCount;     // C8
    Actor*        cachedAttacker;  // D0
};
static_assert(offsetof(CombatController, attackerHandle) == 0x28, "CombatController::attackerHandle offset");
static_assert(offsetof(CombatController, handleCount) == 0xC8, "CombatController::handleCount offset");
static_assert(offsetof(CombatController, cachedAttacker) == 0xD0, "CombatController::cachedAttacker offset");

// The part of a start location this function passes on.
struct BSPathingStart
{
    NiPoint3     position;     // 00
    std::uint8_t unk0C[0x2C];  // 0C
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

// The sphere a path search must stay in.
struct BSPathingSearchAreaRestrictions
{
    // A sphere around a point.
    BSPathingSearchAreaRestrictions(const NiPoint3& a_center, float a_radius) : center(a_center), radius(a_radius) {}

    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(BSPathingSearchAreaRestrictions) == 0x10, "BSPathingSearchAreaRestrictions size");

// What a path search must keep to.
struct BSPathingRestrictions
{
    BSPathingAvoidNodeArray*        avoidNodeArray;    // 00, a counted pointer
    BSPathingSearchAreaRestrictions areaRestrictions;  // 08
};

// Only what this function reads or writes.
struct BSPathingRequest
{
    std::uint8_t          unk00[0x10];   // 00
    BSPathingStart        start;         // 10
    std::uint8_t          unk48[0x50];   // 48
    BSPathingRestrictions restrictions;  // 98
};
static_assert(offsetof(BSPathingRequest, restrictions) == 0x98, "BSPathingRequest::restrictions offset");

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;                    // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);  // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04
};

class CombatArea : public CombatObject
{
public:
    virtual void Slot05() = 0;                                                    // 05
    virtual bool CheckLocation(const NiPoint3& a_pos, float a_radius) const = 0;  // 06
    virtual void Slot07() = 0;                                                    // 07
    virtual void Slot08() = 0;                                                    // 08
    virtual void Slot09() = 0;                                                    // 09
    virtual void Function80ea70(BSPathingRequest* a_request) const = 0;           // 0A

    CombatController* controller;   // 10
    std::uint8_t      unk18[0x18];  // 18
};
static_assert(sizeof(CombatArea) == 0x30, "CombatArea size");

class CombatAreaRadius : public CombatArea
{
public:
    void Function80ea70(BSPathingRequest* a_request) const override;  // 0A; compared: 0x80ea70

    NiPoint3     center;      // 30
    std::uint8_t unk3C[0xC];  // 3C
    float        radius;      // 48
};
static_assert(offsetof(CombatAreaRadius, radius) == 0x48, "CombatAreaRadius::radius offset");
