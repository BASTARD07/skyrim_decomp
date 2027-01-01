// Source exposure: mixed (public community declarations, community PDB layouts, and the pinned image listing; CrashLogger PDB names).
// Code origin: minimal layout declarations from the cited public sources and pinned local observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// AutoVanityState, AutoVanityState::Begin: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TESCameraState, TESCameraState::camera, TESCameraState::Begin, TESCamera, PlayerCamera, TESForm, TESObjectREFR, Actor, Actor::GetHeading, NiRefObject, NiRefObject::DeleteThis, BSHandleRefObject, BSHandleRefObject::kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::~NiRefObject, TESForm::~TESForm, TESCamera::~TESCamera, TESCameraState::~TESCameraState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The CrashLogger PDB corroborates the accessed layouts.
// AutoVanityState::rotation: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorPointer, ActorPointer::~ActorPointer, ActorPointer::pointer, NiRefObject::refCount, PlayerCamera::Function8fb240, Call747d10, Call935090, g_global747d10, g_global935090, target: GUESS(low)
// AutoVanityState::pad24: GUESS(low)
// TESObjectREFR::Unk_3B..Unk_A1, Actor::Unk_A2..Unk_A3: GUESS(low); virtual slots before GetHeading
// TESCameraState: EXE_RTTI; through skyrim/camera/TESCameraState_8f3810.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "FurnitureCameraState_8f6630.h"

class AutoVanityState : public TESCameraState
{
public:
    void Begin() override;  // compared: 0x8f3770

    float rotation;
    std::uint32_t pad24;
};

class Global747d10;
extern Global747d10* g_global747d10;
void Call747d10(Global747d10* a_obj, int a_zero);
extern char g_global935090[];
void Call935090(char* a_obj);

static_assert(sizeof(TESForm) == 0x20, "TESForm base extent");
static_assert(sizeof(BSHandleRefObject) == 0x10, "handle reference base extent");
static_assert(offsetof(TESCameraState, camera) == 0x10, "camera pointer offset");
static_assert(offsetof(AutoVanityState, rotation) == 0x20, "rotation offset");
static_assert(sizeof(AutoVanityState) == 0x28, "AutoVanityState size");
