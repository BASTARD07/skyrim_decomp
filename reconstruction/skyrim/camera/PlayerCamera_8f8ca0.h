// Source exposure: mixed (community declarations; the merged unit PlayerCamera_8f8c70 and its header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCamera, TESCamera, TESCameraState, FirstPersonState, ThirdPersonState, Actor, TESObjectREFR, NiPoint2, NiPoint2::x, NiPoint2::y: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Actor::GetHeading, a_ignoreRaceSettings, CameraState, kFirstPerson, kThirdPerson, kTotal, TESCameraState::id, TESCamera::currentState, PlayerCamera::cameraTarget, PlayerCamera::cameraStates, PlayerCamera::yaw, FirstPersonState::sittingRotation, ThirdPersonState::freeRotation, PlayerCamera::unk120: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera::UpdateYawFromTarget, IsThirdPersonOrLater, a_state, Slot3B to SlotA3, unk08, unk1C, unk20, unk30, unk38, unk40: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/forms/TESForm.h"

struct NiPoint2
{
    float x;  // 00
    float y;  // 04
};

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();
};

class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2();
    virtual void SlotA3();
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4
};

enum class CameraState : std::uint32_t
{
    kFirstPerson = 0,
    kThirdPerson = 9,
    kTotal = 13
};

class TESCameraState
{
public:
    virtual ~TESCameraState();  // 00

    std::uint8_t  unk08[0x10];  // 08
    CameraState   id;           // 18
    std::uint32_t unk1C;        // 1C
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

class FirstPersonState : public TESCameraState
{
public:
    std::uint8_t unk20[0x48];      // 20
    float        sittingRotation;  // 68
};
static_assert(offsetof(FirstPersonState, sittingRotation) == 0x68, "FirstPersonState::sittingRotation offset");

class ThirdPersonState : public TESCameraState
{
public:
    std::uint8_t unk20[0xB4];   // 20
    NiPoint2     freeRotation;  // D4
};
static_assert(offsetof(ThirdPersonState, freeRotation) == 0xD4, "ThirdPersonState::freeRotation offset");

class TESCamera
{
public:
    virtual ~TESCamera();  // 00

    std::uint8_t    unk08[0x20];   // 08
    TESCameraState* currentState;  // 28
    std::uint64_t   unk30;         // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class PlayerCamera : public TESCamera
{
public:
    void UpdateYawFromTarget();  // compared: 0x8f8ca0

    std::uint32_t          unk38;                                                   // 38
    BSPointerHandle<Actor> cameraTarget;                                            // 3C
    std::uint8_t           unk40[0x78];                                             // 40
    TESCameraState*        cameraStates[static_cast<std::size_t>(CameraState::kTotal)];  // B8
    std::uint8_t           unk120[0x34];                                            // 120
    float                  yaw;                                                     // 154
};
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "PlayerCamera::cameraTarget offset");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");
static_assert(offsetof(PlayerCamera, yaw) == 0x154, "PlayerCamera::yaw offset");
