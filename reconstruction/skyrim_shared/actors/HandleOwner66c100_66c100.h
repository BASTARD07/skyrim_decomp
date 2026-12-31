// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::Kill_impl2: CRASHLOGGER_PDB(59818@2026.10.24)
// a_attacker, a_damage, a_sendEvent, a_ragdollInstant: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameters of KillImpl there
// HandleOwner66c100, HandleOwner66c100::actor, HandleOwner66c100::Function66c100, g_invalidHandle219e55c: STANDIN GUESS(low); the owner of this routine is unknown; it is reached through `this` and the merged unit bsscript/GlobalRefs3d8900_3d8900.h uses the same global name
// Actor, ActorHandle, ActorHandlePtr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared; ActorHandlePtr is the name the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this smart pointer
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Actor : public TESObjectREFR
{
public:
    void Kill_impl2(Actor* a_attacker, float a_damage, bool a_sendEvent, bool a_ragdollInstant);  // compared callee: 0x6779c0
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

extern const std::uint32_t g_invalidHandle219e55c;

class HandleOwner66c100
{
public:
    bool Function66c100();

    ActorHandle actor;  // 00
};
