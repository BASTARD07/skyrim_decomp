// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:490 (CombatPath::SetAccelerationDecelerationMult), src/f4global/f4g_1411daf60.cpp:200-340 (the movement parameters; CC0-1.0)
// Adapted bodies: MovementParameters::QStaticType, from f4g_1411daf60.cpp:234
// CombatPath, CombatObject, CombatPathingRequest, PathingRequest, BSPathingRequest, IMovementParameters, MovementParameters: EXE_RTTI STANDIN; partial views; the merged IMovementParameters.h cannot be included, its slot 05 returns nothing and its Actor uses another lookup
// CombatPath::SetAccelerationDecelerationMult, BSCRC32::GenerateCRC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); offsets from the listing
// Actor, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSCRC32: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged CombatPath_8d96b0.h
// CombatPath::GetRequest, CombatPath::actor, MovementParameters::QStaticType, IMovementParameters::GetAcceleration, IMovementParameters::GetDeceleration, IMovementParameters::GetAngleAcceleration, IMovementParameters::GetType, a_buffer, a_accelerationScale, a_decelerationScale, IMovementParameters::GetMaxRotationSpeed, MovementParameters::SetValues, maxSpeed, acceleration, deceleration, maxRotationSpeed, angleAcceleration, a_maxSpeed, a_acceleration, a_deceleration, a_maxRotationSpeed, a_angleAcceleration, Actor::GetNormalizedAcceleration, Actor::GetNormalizedDeceleration, ActorPointer18ff80, kText18cc570, g_movementParametersType31ec808, a_crc, a_text, a_options, unk*: GUESS(low)
// BSPathingRequest::spDefaultParameters: GUESS(low); as in the merged MovementAgentPathFollowerStandard_11d0ee0.h
// IMovementParameters::GetSpeed: GUESS(low); as in the merged MovementAgentPathFollowerStandard_11d0ee0.h
// CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, BGSSaveGameBuffer, BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots as in the merged DiveBombSpeedController_8ae830.h
// BSIntrusiveRefCounted, BSTSmartPointer, NiRefObject, ActorState, ActorValueOwner, BSTEventSink, IAnimationGraphManagerHolder, IPostAnimationChannelUpdateFunctor, MagicTarget, OBJ_REFR: from the included headers, labelled there
// BSAnimationGraphEvent, BSTransformDeltaEvent, LOADED_REF_DATA, TESObjectCELL, bhkCharacterMoveFinishEvent, data, loadedData, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSIntrusiveRefCounted.h"
#include "../../../bscore/BSTEventSink.h"
#include "../../../bscore/BSTSmartPointer_194880.h"
#include "../../../declarations/NiRefObject.h"
#include "../../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../../skyrim_shared/actors/ActorState_73c5c0.h"
#include "../../../skyrim_shared/forms/TESForm.h"
#include "../../../skyrim_shared/refs/HandleManager18ff80.h"
#include "../../../skyrim_shared/refs/OBJ_REFR_2e1810.h"

class BSTransformDeltaEvent;
class TESObjectCELL;
class bhkCharacterMoveFinishEvent;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;

extern const char kText18cc570[];  // the name of the parameter type; rva: 0x18cc570

extern std::uint32_t g_movementParametersType31ec808;  // rva: 0x31ec808

namespace BSCRC32
{
    void GenerateCRC(std::uint32_t& a_crc, const char* a_text, std::uint32_t a_options);  // callee at 0xce2240, declared only
}

// A placed object. Partial view: its own slots are left out.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    std::uint64_t    unk70[6];    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A person or creature. Partial view: the members of the actor itself are left out.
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
    float GetNormalizedAcceleration() const;  // callee at 0x6861a0, declared only
    float GetNormalizedDeceleration() const;  // callee at 0x6861e0, declared only
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

class IMovementParameters : public BSIntrusiveRefCounted
{
public:
    virtual ~IMovementParameters();                      // 00
    virtual float         GetSpeed() const;              // 01
    virtual float         GetAcceleration() const;      // 02
    virtual float         GetDeceleration() const;      // 03
    virtual float         GetAngleAcceleration() const;  // 04
    virtual float         GetMaxRotationSpeed() const;  // 05
    virtual std::uint32_t GetType() const;              // 06
};
static_assert(sizeof(IMovementParameters) == 0x10, "IMovementParameters size");

class MovementParameters : public IMovementParameters
{
public:
    // The type is the checksum of the class name, made at the first use.
    static std::uint32_t QStaticType()
    {
        if (!g_movementParametersType31ec808) {
            BSCRC32::GenerateCRC(g_movementParametersType31ec808, kText18cc570, 0);
        }
        return g_movementParametersType31ec808;
    }

    // Changes all the values at once.
    void SetValues(float a_maxSpeed, float a_acceleration, float a_deceleration, float a_maxRotationSpeed, float a_angleAcceleration)
    {
        maxSpeed = a_maxSpeed;
        acceleration = a_acceleration;
        deceleration = a_deceleration;
        maxRotationSpeed = a_maxRotationSpeed;
        angleAcceleration = a_angleAcceleration;
    }

    float maxSpeed;           // 10
    float acceleration;       // 14
    float deceleration;       // 18
    float maxRotationSpeed;   // 1C
    float angleAcceleration;  // 20
};
static_assert(sizeof(MovementParameters) == 0x28, "MovementParameters size");

// What a path search is asked for. Partial view up to the movement parameters.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    std::uint64_t                        unk10[29];            // 010
    BSTSmartPointer<IMovementParameters> spDefaultParameters;  // 0F8
};
static_assert(offsetof(BSPathingRequest, spDefaultParameters) == 0xF8, "BSPathingRequest::spDefaultParameters offset");

// The request of the game's own path search.
class PathingRequest : public BSPathingRequest
{
public:
    ~PathingRequest() override;  // 00
};

class CombatPathingRequest : public PathingRequest
{
public:
    ~CombatPathingRequest() override;  // 00
};

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;                    // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);  // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04
};

class CombatPath : public CombatObject
{
public:
    virtual CombatPathingRequest* GetRequest() const;  // 05

    void SetAccelerationDecelerationMult(float a_accelerationScale, float a_decelerationScale);  // compared: 0x8d9950

    BSPointerHandle<Actor> actor;  // 10
};
static_assert(offsetof(CombatPath, actor) == 0x10, "CombatPath::actor offset");
