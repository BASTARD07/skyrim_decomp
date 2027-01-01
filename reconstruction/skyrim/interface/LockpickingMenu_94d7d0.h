// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LockpickingMenu, IMenu, MenuEventHandler: EXE_RTTI; the event sink at 0x40 is left out
// BSFixedString, IDEvent, MouseMoveEvent, MouseMoveEvent::mouseInputX, MenuEventHandler::ProcessMouseMove: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the event is a mouse move is a guess from the whole number at 0x28
// g_lockpickEventA3258008: the name of the merged header LockpickingMenu_94d640.h
// MouseMoveEvent::mouseInputY, MenuEventHandler::Slot01, MenuEventHandler::Slot02 to MenuEventHandler::Slot05, MenuEventHandler::unk08, LockpickingMenu::unk040, LockpickingMenu::unk11E, LockpickingMenu::RotatePick94fad0, g_mouseSensitivity20baf98, g_frameTime327560c, a_event, a_amount: GUESS(low)
// IMenu, IMenu::~IMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in skyrim/interface/IMenu.h
// BSFixedString::_data, IDEvent::QUserEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of this unit
// InputEvent::QUserEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 02 in skyrim/controls/InputEvent_961dd0.h
// Adapted bodies: none in this file. String equality is defined and credited in skyrim/controls/InputEvent_961dd0.h.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../controls/InputEvent_961dd0.h"
#include "IMenu.h"

static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

class MouseMoveEvent : public IDEvent
{
public:
    std::int32_t mouseInputX;  // 28
    std::int32_t mouseInputY;  // 2C
};
static_assert(offsetof(MouseMoveEvent, mouseInputX) == 0x28, "MouseMoveEvent::mouseInputX offset");

extern BSFixedString g_lockpickEventA3258008;    // rva: 0x3258008
extern float         g_mouseSensitivity20baf98;  // rva: 0x20baf98
extern float         g_frameTime327560c;         // rva: 0x327560c

static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();                           // 00
    virtual void Slot01();                                 // 01
    virtual void Slot02();                                 // 02
    virtual void Slot03();                                 // 03
    virtual void Slot04();                                 // 04
    virtual void Slot05();                                 // 05
    virtual bool ProcessMouseMove(MouseMoveEvent* a_event);  // 06

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

class LockpickingMenu : public IMenu, public MenuEventHandler
{
public:
    bool ProcessMouseMove(MouseMoveEvent* a_event) override;  // compared: 0x94d7d0

    void RotatePick94fad0(float a_amount);  // callee at 0x94fad0

    std::uint8_t unk040[0xDE];  // 040
    bool         unk11E;        // 11E
};
static_assert(offsetof(LockpickingMenu, unk11E) == 0x11E, "LockpickingMenu::unk11E offset");
