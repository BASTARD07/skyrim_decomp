// Source exposure: mixed (community declarations; the pinned image listing; through skyrim/magic/DisguiseEffect_5c6070.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::IsDead, Actor, BSPointerHandle, NiPointer, BSPointerHandleSmartPointer: from skyrim/magic/DisguiseEffect_5c6070.h and skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Actor5c62e0: STANDIN GUESS(low); the merged Actor view in DisguiseEffect_5c6070.h lacks the function called here
// Actor5c62e0::Function6a2350: GUESS(low); the name the merged unit skyrim_shared/actors/Character_6a2350.h uses
// HandleManager18ff80: STANDIN GUESS(low); the lookup at 0x18ff80 is in skyrim_shared/refs/HandleManager18ff80.h
// ActorCallback5c62e0, ActorCallback5c62e0::Visit, key, ActorPointer5c62e0, ActorHandle5c62e0, g_player3230778, a_handle, a_out, a_key, a_target, a_kind, kKind: GUESS(low); the owner is not identified
#pragma once

#include <cstdint>

#include "../../skyrim_shared/refs/HandleManager18ff80.h"
#include "DisguiseEffect_5c6070.h"

class Actor5c62e0 : public Actor
{
public:
    bool Function6a2350(Actor5c62e0* a_target, void* a_key, std::int32_t a_kind);  // callee at 0x6a2350, declared only
};

using ActorHandle5c62e0 = BSPointerHandle<Actor5c62e0>;
using ActorPointer5c62e0 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor5c62e0>>;

extern Actor5c62e0* g_player3230778;  // external: 0x3230778

// Called with one actor handle; carries the value it passes on.
class ActorCallback5c62e0
{
public:
    bool Visit(const ActorHandle5c62e0& a_handle);  // compared: 0x5c62e0

    void* key;  // 00
};
