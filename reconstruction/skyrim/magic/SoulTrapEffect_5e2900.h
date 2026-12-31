// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and the sources credited in the reference headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SoulTrapEffect, SoulTrapEffect::ShouldApply, Actor::GetEssential, Actor::GetSoulLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// a_data: GUESS(low); the function is declared static with the data as its parameter, because the compared code reads the target and the caster straight from the first argument
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); callee at 0x5d26e0
// TESObjectREFR::IsDead, a_notEssential, ActorState, ActorState::actorState1, ActorState::ActorState1, ActorState1::lifeState, ActorState::GetLifeState, ACTOR_LIFE_STATE, ACTOR_LIFE_STATE::kDying, MagicTarget, ActorValueOwner, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); IsDead is slot 0x99 of RE/T/TESObjectREFR.h; base offsets are those RE/A/Actor.h gives for builds after 1.6.629
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ApplyData5e2900, ApplyData5e2900::target, ApplyData5e2900::caster, CreateHandle687400, a_object, a_out, a_arg, value, created, g_actor31df300, ActorState1::unk00, ActorState1::unk25, ActorState::unk0C: GUESS(low)
// g_invalidHandle219e55c: STANDIN GUESS(low)
// ActorRefPtr: STANDIN GUESS(low); a local name for the shared smart pointer
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from the included reference headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/magic/MagicTarget_5d26e0.h"
#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kDying = 1
};

class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t    unk00 : 21;     // 0:00
        ACTOR_LIFE_STATE lifeState : 4;  // 0:21
        std::uint32_t    unk25 : 7;      // 0:25
    };
    static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

    virtual ~ActorState();  // 00

    ACTOR_LIFE_STATE GetLifeState() const { return actorState1.lifeState; }

    ActorState1   actorState1;  // 08
    std::uint32_t unk0C;        // 0C
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    bool         GetEssential(bool a_arg);  // compared callee: 0x674000
    std::int32_t GetSoulLevel();            // compared callee: 0x6d9570
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

extern Actor*              g_actor31df300;
extern const std::uint32_t g_invalidHandle219e55c;

std::uint32_t* CreateHandle687400(Actor* a_object, std::uint32_t* a_out);  // compared callee: 0x687400

struct ApplyData5e2900
{
    MagicTarget* target;  // 00
    Actor*       caster;  // 08
};

class SoulTrapEffect
{
public:
    static bool ShouldApply(const ApplyData5e2900* a_data);
};
