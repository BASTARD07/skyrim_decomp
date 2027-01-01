// Source exposure: mixed (community headers; the image's run-time type information; CrashLogger PDB names; sibling source f4_decomp; the pinned image listing).
// Code origin: drafted from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerControls, PlayerInputHandler, HeldStateHandler, InputEvent: EXE_RTTI STANDIN; partial views: the members and slots used here
// DispatchInputEvent, heldStateHandlers, ProcessMotionGesture, ProcessSixaxis, MotionGestureEvent, SixaxisEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerControls::data, handlers, INPUT_EVENT_TYPE, kButton, kMouseMove, kThumbstick, device, eventType, next, ButtonEvent, MouseMoveEvent, ThumbstickEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControlsData, moveInputVec, lookInputVec, prevMoveVec, prevLookVec, unk20, autoMove, running, unk26: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CanProcess, ProcessThumbstick, ProcessMouseMove, ProcessButton, UpdateHeldStateActive, SetHeldStateActive, a_event, a_data, a_flag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// inputEventHandlingEnabled, heldStateActive, triggerReleaseEvent, MenuOpenCloseEvent, MenuModeChangeEvent, TESFurnitureEvent, unk088, unk0A0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kSixaxis, kMotionGesture: GUESS(low); the event kinds that go to the handler calls of these names
// kDispatchContext, unk020, unk28, unk2C: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_4_f4.cpp:184 resembles DispatchInputEvent (opened after drafting, nothing adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "../../declarations/BSTEventSink.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

// The kind of an input event.
enum class INPUT_EVENT_TYPE : std::uint32_t
{
    kButton = 0,
    kMouseMove = 1,
    kThumbstick = 3,
    kSixaxis = 6,
    kMotionGesture = 7
};

class InputEvent
{
public:
    virtual ~InputEvent();  // 00

    std::uint32_t    device;     // 08
    INPUT_EVENT_TYPE eventType;  // 0C
    InputEvent*      next;       // 10
};
class ButtonEvent : public InputEvent {};
class MouseMoveEvent : public InputEvent {};
class ThumbstickEvent : public InputEvent {};
class SixaxisEvent : public InputEvent {};
class MotionGestureEvent : public InputEvent {};

class MenuModeChangeEvent;
class MenuOpenCloseEvent;
struct TESFurnitureEvent;

class PlayerControlsData
{
public:
    NiPoint2      moveInputVec;  // 00
    NiPoint2      lookInputVec;  // 08
    NiPoint2      prevMoveVec;   // 10
    NiPoint2      prevLookVec;   // 18
    std::uint32_t unk20;         // 20
    bool          autoMove;      // 24
    bool          running;       // 25
    std::uint16_t unk26;         // 26
    std::uint32_t unk28;         // 28
    std::uint32_t unk2C;         // 2C
};
static_assert(sizeof(PlayerControlsData) == 0x30, "PlayerControlsData size");

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();                                                         // 00
    virtual bool CanProcess(InputEvent* a_event) = 0;                                      // 01
    virtual void ProcessMotionGesture(MotionGestureEvent* a_event, PlayerControlsData* a_data);  // 02
    virtual void ProcessSixaxis(SixaxisEvent* a_event, PlayerControlsData* a_data);        // 03
    virtual void ProcessThumbstick(ThumbstickEvent* a_event, PlayerControlsData* a_data);  // 04
    virtual void ProcessMouseMove(MouseMoveEvent* a_event, PlayerControlsData* a_data);    // 05
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data);          // 06

    bool inputEventHandlingEnabled;  // 08
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

class HeldStateHandler : public PlayerInputHandler
{
public:
    virtual void UpdateHeldStateActive(const ButtonEvent* a_event);  // 07
    virtual void SetHeldStateActive(bool a_flag);                    // 08

    bool heldStateActive;      // 10
    bool triggerReleaseEvent;  // 11
};
static_assert(offsetof(HeldStateHandler, triggerReleaseEvent) == 0x11, "HeldStateHandler::triggerReleaseEvent offset");

class PlayerControls :
    public BSTEventSink<InputEvent*>,         // 00
    public BSTEventSink<MenuOpenCloseEvent>,   // 08
    public BSTEventSink<MenuModeChangeEvent>,  // 10
    public BSTEventSink<TESFurnitureEvent>     // 18
{
public:
    // The allocation context of the handlers.
    static constexpr std::uint32_t kDispatchContext = 0x69;

    void DispatchInputEvent(InputEvent* a_event);  // compared: 0x7b0130

    std::uint32_t                                        unk020;             // 020
    PlayerControlsData                                   data;               // 024
    BSTArray<PlayerInputHandler*, BSTArrayHeapAllocator> handlers;           // 058
    BSTArray<HeldStateHandler*, BSTArrayHeapAllocator>   heldStateHandlers;  // 070
    std::uint8_t                                         unk088[0x18];       // 088
    bool                                                 unk0A0;             // 0A0, set while the handlers run
};
static_assert(offsetof(PlayerControls, data) == 0x24, "PlayerControls::data offset");
static_assert(offsetof(PlayerControls, unk0A0) == 0xA0, "PlayerControls::unk0A0 offset");
