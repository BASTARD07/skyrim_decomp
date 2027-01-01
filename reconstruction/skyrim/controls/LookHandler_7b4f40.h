// Source exposure: mixed (community declarations; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LookHandler, LookHandler::CanProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, InputEvent, UserEvents, gUserEvents, HasIDCode, QUserEvent, look, device, eventType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsThumbstickLook, kLookInputEventType, unk00: GUESS(low)
// InputEvent::HasIDCode, InputEvent::QUserEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in skyrim/controls/InputEvent_961dd0.h
// Adapted bodies: none in this file. String equality is defined and credited in skyrim/controls/InputEvent_961dd0.h.
#pragma once

#include "InputEvent_961dd0.h"

static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

static_assert(offsetof(InputEvent, eventType) == 0x0C, "eventType offset");

struct UserEvents
{
    std::uint8_t unk00[0x30];  // 00
    BSFixedString look;  // 30
};
static_assert(offsetof(UserEvents, look) == 0x30, "look offset");

extern UserEvents* gUserEvents;

// Input event type the look handler also offers to its helper; the community enumeration ends below it.
constexpr std::uint32_t kLookInputEventType = 6;

class LookHandler
{
public:
    virtual ~LookHandler();
    virtual bool CanProcess(InputEvent* a_event);  // compared: 0x7b4f40
    bool IsThumbstickLook(InputEvent* a_event);
};
