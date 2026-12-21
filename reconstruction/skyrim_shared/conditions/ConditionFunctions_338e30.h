// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsMoving: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::IsMoving
// TESForm, TESObjectREFR, Actor, MagicTarget, ActorValueOwner, ActorState, IMovementState, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, IMovementState::DoGetMovementSpeed, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A, ActorState at 0xC0 of Actor in this build, DoGetMovementSpeed in vtable slot 5 (RE/T/TESForm.h, RE/A/Actor.h, RE/I/IMovementState.h)
// IMovementState::GetMovementAngles: GUESS(low); vtable slot 7, fills a point whose z is the heading of the movement relative to the facing
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// g_pointOrigin331c458: GUESS(low); the spelling of the merged unit gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, MagicTarget::unk08, Slot01 to Slot06, a_thisObj, a_param1, a_param2, a_result, a_angles, a_angle, a_min, a_max, actor, movement, angles, heading, WrapAngle, kMinMovingSpeed, kPi, kQuarterPi, kThreeQuarterPi: GUESS(low)
// Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h, labelled there
// Recipe: reconstruction/recipes/o2-fpfast.json
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "Script.h"

class NiPoint3
{
public:
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Actor;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor();

    std::uint8_t unk20[0x80];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint8_t unk08[0x10];  // 08
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class IMovementState
{
public:
    virtual ~IMovementState();                           // 00
    virtual void  Slot01();                              // 01
    virtual void  Slot02();                              // 02
    virtual void  Slot03();                              // 03
    virtual void  Slot04();                              // 04
    virtual float DoGetMovementSpeed();                  // 05
    virtual void  Slot06();                              // 06
    virtual void  GetMovementAngles(NiPoint3& a_angles);  // 07
};

class ActorState : public IMovementState
{
public:
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
};
static_assert(sizeof(TESObjectREFR) + sizeof(MagicTarget) + sizeof(ActorValueOwner) == 0xC0, "Actor::ActorState offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

extern const NiPoint3 g_pointOrigin331c458;

class ConditionFunctions
{
public:
    static bool IsMoving(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};
