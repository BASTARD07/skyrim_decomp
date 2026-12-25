// Source exposure: mixed (community declarations; the image's run-time type information; sibling sources; the pinned image listing; the sources the included header names).
// Code origin: declarations; the string comparison and the two button tests follow merged units
// Adapted bodies: ButtonEvent::IsPressed, ButtonEvent::IsDown and the string comparison follow the merged units skyrim/controls/TogglePOVHandler_7b3bc0.h and QuickSaveLoadHandler_961dd0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_a_f2.cpp:297 resembles ButtonEvent::IsDown (opened after the body was drafted; nothing was adapted from it; CC0-1.0)
// InputEvent, IDEvent, ButtonEvent, CharEvent: EXE_RTTI
// InputEvent::HasIDCode, InputEvent::QUserEvent, InputEvent::device, InputEvent::eventType, InputEvent::next, INPUT_EVENT_TYPE, kButton, kMouseMove, kChar, IDEvent::userEvent, IDEvent::idCode, ButtonEvent::value, ButtonEvent::heldDownSecs, CharEvent::keycode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ButtonEvent::IsDown, ButtonEvent::IsPressed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the tests follow the listing, which accepts any value other than zero
// operator==, a_lhs, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the string comparison NG declares as a friend of BSFixedString
// unk24, unk1C: GUESS(low)
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

// Pooled strings are equal when they share their text.
inline bool operator==(const BSFixedString& a_lhs, const BSFixedString& a_rhs)
{
    return a_lhs.value == a_rhs.value;
}

enum class INPUT_EVENT_TYPE : std::uint32_t
{
    kButton = 0,
    kMouseMove = 1,
    kChar = 2
};

// Something the player did with a device.
class InputEvent
{
public:
    virtual ~InputEvent();                            // 00
    virtual bool                 HasIDCode() const;   // 01
    virtual const BSFixedString& QUserEvent() const;  // 02

    std::uint32_t    device;     // 08
    INPUT_EVENT_TYPE eventType;  // 0C
    InputEvent*      next;       // 10
};
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

class IDEvent : public InputEvent
{
public:
    BSFixedString userEvent;  // 18
    std::uint32_t idCode;     // 20
    std::uint32_t unk24;      // 24
};
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

class ButtonEvent : public IDEvent
{
public:
    // The button is not at rest.
    bool IsPressed() const { return value != 0.0f; }

    // True on the first report of a press: a value and no hold time yet.
    bool IsDown() const { return IsPressed() && heldDownSecs == 0.0f; }

    float value;         // 28
    float heldDownSecs;  // 2C
};
static_assert(offsetof(ButtonEvent, heldDownSecs) == 0x2C, "ButtonEvent::heldDownSecs offset");

class CharEvent : public InputEvent
{
public:
    std::uint32_t keycode;  // 18
    std::uint32_t unk1C;    // 1C
};
static_assert(sizeof(CharEvent) == 0x20, "CharEvent size");
