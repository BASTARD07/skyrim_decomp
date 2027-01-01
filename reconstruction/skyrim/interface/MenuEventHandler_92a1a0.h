// Source exposure: mixed (community PDB declarations; compared functions from the pinned image). Community declarations come from the included headers.
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// MenuEventHandler, MenuEventHandler::CanProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// UserEvents, gUserEvents: GUESS(low)
// InputEvent: from skyrim/controls/InputEvent_961dd0.h, labelled there
// Adapted bodies: none in this file. String equality is defined and credited in skyrim/controls/InputEvent_961dd0.h.
// InputEvent, BSFixedString, QUserEvent: GUESS(low); for the draft of this unit
#pragma once

#include "../controls/InputEvent_961dd0.h"

static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

struct UserEvents
{
    std::uint8_t unk00[0x180];  // 00
    BSFixedString unk180;  // 180
};
static_assert(offsetof(UserEvents, unk180) == 0x180, "unk180 offset");

extern UserEvents* gUserEvents;

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();
    virtual bool CanProcess(InputEvent* a_event);  // compared: 0x92a1a0
};
