// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing and the sources credited in the reference headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, ActiveEffect::IsCaster, ActiveEffect::caster, ActiveEffect::target, MagicTarget: CRASHLOGGER_PDB(59818@2026.10.24); layout from reconstruction/generated/crashlogger_pdb/types/ActiveEffect.h
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); callee at 0x5d26e0
// ActiveEffect::Function5c4fb0, Actor::Function6d8b50, ActiveEffect::unk00, ActiveEffect::unk38, a_actor, a_other: GUESS(low)
// Actor, ActorHandle, ActorHandlePtr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/magic/MagicTarget_5d26e0.h"
#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

class Actor : public TESObjectREFR
{
public:
    void Function6d8b50(Actor* a_other);  // compared callee: 0x6d8b50
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class ActiveEffect
{
public:
    bool IsCaster(Actor* a_actor) const;
    void Function5c4fb0();

    std::uint8_t unk00[0x34];  // 00
    ActorHandle  caster;       // 34
    std::uint8_t unk38[0x18];  // 38
    MagicTarget* target;       // 50
};
static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
