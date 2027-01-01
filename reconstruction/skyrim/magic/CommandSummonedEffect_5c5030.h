// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and the sources credited in the reference headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CommandSummonedEffect, CommandSummonedEffect::ShouldApply: CRASHLOGGER_PDB(59818@2026.10.24)
// a_data: GUESS(low); the function is declared static with the data as its parameter, because the compared code reads the target and the caster straight from the first argument
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); callee at 0x5d26e0
// Actor::GetLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESObjectREFR, MagicTarget, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function69c120: GUESS(low)
// ApplyData5c5030, ApplyData5c5030::target, ApplyData5c5030::caster, Function5ba950, a_level: GUESS(low)
// ActorRefPtr: STANDIN GUESS(low); a local name for the shared smart pointer
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from the included reference headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/magic/MagicTarget_5d26e0.h"
#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

using ActorHandle = BSPointerHandle<Actor>;

class Actor : public TESObjectREFR
{
public:
    std::uint16_t GetLevel() const;      // compared callee: 0x6797a0
    ActorHandle   Function69c120() const;  // compared callee: 0x69c120
};

using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

struct ApplyData5c5030
{
    MagicTarget* target;  // 00
    Actor*       caster;  // 08
};

bool Function5ba950(std::uint16_t a_level, const ApplyData5c5030* a_data);  // compared callee: 0x5ba950

class CommandSummonedEffect
{
public:
    static bool ShouldApply(const ApplyData5c5030* a_data);
};
