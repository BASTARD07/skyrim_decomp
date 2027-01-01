// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original pooled string comparison from the pinned image listing and event declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InputEvent, InputEvent::~InputEvent, InputEvent::HasIDCode, InputEvent::QUserEvent, IDEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEvent::device, InputEvent::eventType, InputEvent::next, IDEvent::userEvent, IDEvent::idCode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// operator==, a_lhs, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the comparison is a friend of BSFixedString there
// IDEvent::unk24: GUESS(low); the last word of the ID event
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

// Pooled strings are equal when they share their text.
inline bool operator==(const BSFixedString& a_lhs, const BSFixedString& a_rhs)
{
    return a_lhs.value == a_rhs.value;
}

class InputEvent
{
public:
    virtual ~InputEvent();                            // 00
    virtual bool                 HasIDCode() const;   // 01
    virtual const BSFixedString& QUserEvent() const;  // 02

    std::uint32_t device;     // 08
    std::uint32_t eventType;  // 0C
    InputEvent*   next;       // 10
};
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

class IDEvent : public InputEvent
{
public:
    BSFixedString userEvent;  // 18
    std::uint32_t idCode;     // 20
    std::uint32_t unk24;      // 24
};
static_assert(offsetof(IDEvent, idCode) == 0x20, "IDEvent::idCode offset");
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");
