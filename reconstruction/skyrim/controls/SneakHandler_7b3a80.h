// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SneakHandler, SneakHandler::ProcessButton: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerInputHandler, PlayerInputHandler::CanProcess, PlayerInputHandler::ProcessMotionGesture, PlayerInputHandler::ProcessSixaxis, PlayerInputHandler::ProcessThumbstick, PlayerInputHandler::ProcessMouseMove, PlayerInputHandler::ProcessButton: CRASHLOGGER_PDB(59818@2026.10.24)
// ButtonEvent, ButtonEvent::value, ButtonEvent::heldDownSecs, PlayerControlsData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls, PlayerControls::RequestAction, g_player3230778, g_playerControls31a5698: GUESS(low); the spellings of the merged unit ReadyWeaponHandler_7b38d0
// PlayerCharacter, PlayerCharacter::unk9CC, PlayerCharacter::flagsBED, Actor, Actor::Function692580, Actor::Function75dc50: GUESS(low)
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class InputEvent;
class MotionGestureEvent;
class SixaxisEvent;
class ThumbstickEvent;
class MouseMoveEvent;

class ButtonEvent
{
public:
    std::uint8_t unk00[0x28];  // 00
    float        value;        // 28
    float        heldDownSecs; // 2C
};
static_assert(offsetof(ButtonEvent, value) == 0x28, "ButtonEvent::value offset");

class PlayerControlsData
{
public:
    std::uint8_t unk00[0x24];  // 00
    bool         unk24;        // 24
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The actor base, with the handle reference count at 0x28.
class Actor : public TESForm, public BSHandleRefObject
{
public:
    void Function692580();           // compared callee: 0x692580
    void Function75dc50(Actor* a_target);  // compared callee: 0x75dc50
};
static_assert(offsetof(Actor, refCount) == 0x28, "Actor::refCount offset");

class PlayerCharacter : public Actor
{
public:
    std::uint8_t unk30[0x9CC - 0x30];  // 30
    BSPointerHandle<Actor> unk9CC;     // 9CC
    std::uint8_t unk9D0[0xBED - 0x9D0]; // 9D0
    std::uint8_t flagsBED;              // BED
};
static_assert(offsetof(PlayerCharacter, unk9CC) == 0x9CC, "PlayerCharacter::unk9CC offset");
static_assert(offsetof(PlayerCharacter, flagsBED) == 0xBED, "PlayerCharacter::flagsBED offset");

using ActorHandle = BSPointerHandle<Actor>;
using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class PlayerControls
{
public:
    void RequestAction(std::uint32_t a_action, std::uint32_t a_mode);  // compared callee: 0x7ae440
};

extern PlayerCharacter* g_player3230778;        // data at 0x3230778
extern PlayerControls*  g_playerControls31a5698; // data at 0x31a5698

class InputEvent;

// The input handler base. It has a vtable but no data apart from the enabled flag.
class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();                                             // 00
    virtual bool CanProcess(InputEvent* a_event);                              // 01
    virtual void ProcessMotionGesture(MotionGestureEvent* a_event, PlayerControlsData* a_data);  // 02
    virtual void ProcessSixaxis(SixaxisEvent* a_event, PlayerControlsData* a_data);               // 03
    virtual void ProcessThumbstick(ThumbstickEvent* a_event, PlayerControlsData* a_data);        // 04
    virtual void ProcessMouseMove(MouseMoveEvent* a_event, PlayerControlsData* a_data);          // 05
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data);                // 06

    bool inputEventHandlingEnabled;  // 08
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

class SneakHandler : public PlayerInputHandler
{
public:
    ~SneakHandler() override;                                  // 00
    bool CanProcess(InputEvent* a_event) override;             // 01
    void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data) override;  // compared: 0x7b3a80
};
static_assert(sizeof(SneakHandler) == 0x10, "SneakHandler size");
