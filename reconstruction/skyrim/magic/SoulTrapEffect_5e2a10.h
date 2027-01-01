// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and the sources credited in the reference headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SoulTrapEffect, ActiveEffect, ActiveEffect::Update, ActiveEffect::caster, ActiveEffect::target, MagicTarget, a_delta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Update is slot 04 of RE/A/ActiveEffect.h, caster at 0x34 and target at 0x50
// ActiveEffect::Dispel: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); callee at 0x5d26e0
// TESObjectREFR::IsDead, a_notEssential: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x99 of RE/T/TESObjectREFR.h
// ActiveEffect::Slot01 to ActiveEffect::Slot03, ActiveEffect::unk08, ActiveEffect::unk38: GUESS(low)
// a_force: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter name of ActiveEffect::Dispel there
// TESForm, TESObjectREFR, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorRefPtr: STANDIN GUESS(low)
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from the included reference headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/magic/MagicTarget_5d26e0.h"
#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class ActiveEffect
{
public:
    virtual ~ActiveEffect();              // 00
    virtual void Slot01();                // 01
    virtual void Slot02();                // 02
    virtual void Slot03();                // 03
    virtual void Update(float a_delta);   // 04

    void Dispel(bool a_force);  // compared callee: 0x5bb3b0

    std::uint8_t unk08[0x2C];  // 08
    ActorHandle  caster;       // 34
    std::uint8_t unk38[0x18];  // 38
    MagicTarget* target;       // 50
};
static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");

class SoulTrapEffect : public ActiveEffect
{
public:
    void Update(float a_delta) override;  // 04
};
