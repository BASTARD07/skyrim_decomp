// Source exposure: mixed (public community declarations, community PDB layouts, and the pinned image listing).
// Code origin: minimal layout declarations from the cited public sources and pinned local observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x8f6810 FurnitureCameraState::End
// Adapted bodies: none
// TESCameraState, TESCameraState::camera, TESCamera, PlayerCamera, TESForm, TESObjectREFR, Actor, Actor::SetRotationX, NiRefObject, NiRefObject::DeleteThis, BSHandleRefObject, BSHandleRefObject::kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::~NiRefObject, TESForm::~TESForm, TESCamera::~TESCamera, TESCameraState::~TESCameraState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorPointer, ActorPointer::~ActorPointer, ActorPointer::pointer, NiRefObject::refCount, PlayerCamera::Function8fb240, PlayerCamera::SetAllowAutoVanityMode, FurnitureCameraState::savedAutoVanityMode: GUESS(low)
// TESForm::unknown08, TESCameraState::unknown08, TESCameraState::unknown18, FurnitureCameraState::unknown24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    // volatile: the community declaration uses an atomic reference counter at this field.
    volatile long refCount;
};

class BSHandleRefObject : public NiRefObject
{
public:
    static constexpr long kRefCountMask = 0x3FF;
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unknown08[3];
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
public:
    void SetRotationX(float angle);
};

struct ActorPointer
{
    ~ActorPointer();
    Actor* pointer;
};

class TESCamera
{
public:
    virtual ~TESCamera();
};

class PlayerCamera : public TESCamera
{
public:
    bool Function8fb240(ActorPointer& target) const;
    void SetAllowAutoVanityMode(bool allow);
};

class TESCameraState
{
public:
    virtual ~TESCameraState();
    virtual void Begin();
    virtual void End();

    std::uint64_t unknown08;
    TESCamera* camera;
    std::uint64_t unknown18;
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
