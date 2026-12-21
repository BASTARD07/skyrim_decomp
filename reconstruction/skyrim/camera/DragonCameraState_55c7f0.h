// Source exposure: mixed (community declarations through ngdecl.py; the pinned image listing and its RTTI; a function size from the CrashLogger PDB, no names).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// DragonCameraState, ThirdPersonState, TESCameraState, PlayerInputHandler: EXE_RTTI STANDIN
// ThirdPersonState::ProcessButton, PlayerInputHandler::ProcessButton, PlayerInputHandler::CanProcess, PlayerInputHandler::ProcessThumbstick, PlayerInputHandler::ProcessMouseMove, ThirdPersonState::freeRotation, ThirdPersonState::unkE2, PlayerInputHandler::inputEventHandlingEnabled, ButtonEvent, ButtonEvent::value, ButtonEvent::heldDownSecs, InputEvent, PlayerControlsData, NiPoint2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEvent::GetEventNameSlot, UserEvents, UserEvents::field70, g_userEvents32048d0, g_freeRotationX331c658, g_freeRotationY331c65c, UserEvents::Matches70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PlayerControlsData;

struct NiPoint2
{
    float x;  // 00
    float y;  // 04
};

class InputEvent
{
public:
    virtual ~InputEvent();  // 00
    virtual void Slot01();  // 01
    // Returns the address of the event's name word.
    virtual const std::uintptr_t* GetEventNameSlot() const;  // 02

    std::uint8_t unk08[0x20];  // 08
};

class ButtonEvent : public InputEvent
{
public:
    float value;  // 28
    float heldDownSecs;  // 2C
};
static_assert(offsetof(ButtonEvent, value) == 0x28, "value offset");
static_assert(offsetof(ButtonEvent, heldDownSecs) == 0x2C, "heldDownSecs offset");

class UserEvents
{
public:
    // Compares the event's name word with the stored word at 0x70.
    bool Matches70(const InputEvent* a_event) const
    {
        return *a_event->GetEventNameSlot() == field70;
    }

    std::uint8_t unk00[0x70];  // 00
    std::uintptr_t field70;  // 70
};
extern UserEvents* g_userEvents32048d0;

class TESCameraState
{
public:
    virtual ~TESCameraState();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();  // 00
    virtual bool CanProcess(InputEvent* a_event) = 0;  // 01
    virtual void ProcessThumbstick(InputEvent* a_event, PlayerControlsData* a_data);  // 02
    virtual void ProcessMouseMove(InputEvent* a_event, PlayerControlsData* a_data);  // 03
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data);  // 04

    bool inputEventHandlingEnabled;  // 08
    std::uint8_t unk09[0x7];  // 09
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data) override;  // 04
    bool CanProcess(InputEvent* a_event) override;  // 01

    std::uint8_t unk30[0xA4];  // 30
    NiPoint2 freeRotation;  // D4
    std::uint8_t unkDC[0x6];  // DC
    bool unkE2;  // E2
    std::uint8_t unkE3[0x5];  // E3
};
static_assert(offsetof(ThirdPersonState, freeRotation) == 0xD4, "freeRotation offset");
static_assert(offsetof(ThirdPersonState, unkE2) == 0xE2, "unkE2 offset");

class DragonCameraState : public ThirdPersonState
{
public:
    void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data) override;  // 04
};

extern float g_freeRotationX331c658;
extern float g_freeRotationY331c65c;
