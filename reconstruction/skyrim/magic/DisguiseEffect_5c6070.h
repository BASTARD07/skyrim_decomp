// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and the sources credited in the reference headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DisguiseEffect, DisguiseEffect::ShouldApply, Actor::OwnerIsNPC: CRASHLOGGER_PDB(59818@2026.10.24)
// a_data: GUESS(low); the function is declared static with the data as its parameter, because the compared code reads the target and the caster straight from the first argument
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); callee at 0x5d26e0
// TESObjectREFR::IsDead, a_notEssential, MagicTarget, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); IsDead is slot 0x99 of RE/T/TESObjectREFR.h
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ApplyData5c6070, ApplyData5c6070::target, ApplyData5c6070::caster, CreateHandle687400, a_object, a_out, value, created, g_actor31df300: GUESS(low)
// g_invalidHandle219e55c: STANDIN GUESS(low)
// ActorRefPtr: STANDIN GUESS(low); a local name for the shared smart pointer
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from the included reference headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/magic/MagicTarget_5d26e0.h"
#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

class Actor : public TESObjectREFR
{
public:
    bool OwnerIsNPC();  // compared callee: 0x6acad0
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

extern Actor*              g_actor31df300;
extern const std::uint32_t g_invalidHandle219e55c;

std::uint32_t* CreateHandle687400(Actor* a_object, std::uint32_t* a_out);  // compared callee: 0x687400

struct ApplyData5c6070
{
    MagicTarget* target;  // 00
    Actor*       caster;  // 08
};

class DisguiseEffect
{
public:
    static bool ShouldApply(const ApplyData5c6070* a_data);
};
