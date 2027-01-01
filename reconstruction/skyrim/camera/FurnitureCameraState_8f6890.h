// Source exposure: mixed (public community declarations and pinned-image analysis).
// Code origin: camera rotation and actor-pointer declarations based on the observed layout and virtual call.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// FurnitureCameraState, FurnitureCameraState::GetRotation: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TESCameraState, TESCamera, PlayerCamera, TESForm, TESObjectREFR, Actor, Actor::GetHeading, NiRefObject, NiRefObject::DeleteThis, BSHandleRefObject, NiQuaternion, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCameraState::~TESCameraState, TESCameraState::Begin, TESCameraState::End, TESCameraState::Update, TESCameraState::GetRotation, TESCameraState::GetTranslation, TESCameraState::SaveGame, TESCameraState::LoadGame, TESCameraState::Revert, TESCameraState::camera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::~NiRefObject, TESForm::~TESForm, TESCamera::~TESCamera, BSHandleRefObject::kRefCountMask, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, T (template parameter), BGSSaveFormBuffer, BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorPointer, ActorPointer::~ActorPointer, ActorPointer::pointer, PlayerCamera::Function8fb240, NiRefObject::refCount, NiQuaternion::FromEulerAnglesXYZ, FurnitureCameraState::pitch, FurnitureCameraState::baseYaw, FurnitureCameraState::yawOffset, FurnitureCameraState::useActorHeading: GUESS(low)
// FurnitureCameraState::unknown24, FurnitureCameraState::unknown3c, FurnitureCameraState::unknown3e: GUESS(low)
// TESObjectREFR::Unk_3B..Unk_A1, Actor::Unk_A2..Unk_A3: GUESS(low)
// FromEulerAnglesXYZ::pitch, roll, yaw, ignoreRaceSettings, target, value: GUESS(low); parameter names
// TESCameraState: EXE_RTTI; through skyrim/camera/TESCameraState_8f3810.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESCameraState_8f3810.h"
#include "TESObjectREFR_8f3770.h"

class NiQuaternion
{
public:
    float w, x, y, z;
    void FromEulerAnglesXYZ(float pitch, float roll, float yaw);
};

class Actor : public TESObjectREFR
{
public:
    virtual void Unk_A2();
    virtual void Unk_A3();
    virtual float GetHeading(bool ignoreRaceSettings) const;
};

class PlayerCamera : public TESCamera
{
public:
    bool Function8fb240(ActorPointer& target) const;
};

class FurnitureCameraState : public TESCameraState
{
public:
    void GetRotation(NiQuaternion& value) override;

    float baseYaw;
    std::uint8_t unknown24[0x10];
    float pitch;
    float yawOffset;
    std::uint8_t unknown3c;
    bool useActorHeading;
    std::uint16_t unknown3e;
};

static_assert(offsetof(FurnitureCameraState, baseYaw) == 0x20, "furniture camera base yaw offset");
static_assert(offsetof(FurnitureCameraState, pitch) == 0x34, "furniture camera pitch offset");
static_assert(offsetof(FurnitureCameraState, useActorHeading) == 0x3D, "furniture camera follow-heading flag offset");
