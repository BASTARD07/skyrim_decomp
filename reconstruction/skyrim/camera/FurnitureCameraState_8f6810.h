// Source exposure: mixed (public community declarations, community PDB layouts, and the pinned image listing).
// Code origin: minimal layout declarations from the cited public sources and pinned local observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x8f6810 FurnitureCameraState::End
// Adapted bodies: none
// TESCameraState, TESCameraState::camera, TESCamera, PlayerCamera, TESForm, TESObjectREFR, Actor, Actor::SetRotationX, NiRefObject, NiRefObject::DeleteThis, BSHandleRefObject, BSHandleRefObject::kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::~NiRefObject, TESForm::~TESForm, TESCamera::~TESCamera, TESCameraState::~TESCameraState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorPointer, ActorPointer::~ActorPointer, ActorPointer::pointer, NiRefObject::refCount, PlayerCamera::Function8fb240, PlayerCamera::SetAllowAutoVanityMode, FurnitureCameraState::savedAutoVanityMode: GUESS(low)
// FurnitureCameraState::unknown24: GUESS(low)
// TESCameraState: EXE_RTTI; through skyrim/camera/TESCameraState_8f3810.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESCameraState_8f3810.h"
#include "TESObjectREFR_8f3770.h"

class Actor : public TESObjectREFR
{
public:
    void SetRotationX(float angle);
};

class PlayerCamera : public TESCamera
{
public:
    bool Function8fb240(ActorPointer& target) const;
    void SetAllowAutoVanityMode(bool allow);
};

class FurnitureCameraState : public TESCameraState
{
public:
    void End() override;

    float furnitureYaw;
    std::uint8_t unknown24[0x3E - 0x24];
    bool savedAutoVanityMode;
};

static_assert(sizeof(TESForm) == 0x20, "TESForm base extent");
static_assert(sizeof(BSHandleRefObject) == 0x10, "handle reference base extent");
static_assert(offsetof(TESCameraState, camera) == 0x10, "camera pointer offset");
static_assert(offsetof(FurnitureCameraState, savedAutoVanityMode) == 0x3E, "saved vanity mode offset");
