// Source exposure: mixed (community PDB declarations; compared functions from the pinned image). Community declarations come from the included headers.
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// JumpHandler, JumpHandler::CanProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// UserEvents, gUserEvents, jump: GUESS(low)
// InputEvent: from skyrim/controls/InputEvent_961dd0.h, labelled there
// Adapted bodies: none in this file. String equality is defined and credited in skyrim/controls/InputEvent_961dd0.h.
// InputEvent, BSFixedString, QUserEvent: GUESS(low); for the draft of this unit
#pragma once

#include "InputEvent_961dd0.h"

static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

struct UserEvents
{
    std::uint8_t unk00[0x78];  // 00
    BSFixedString jump;  // 78
};
static_assert(offsetof(UserEvents, jump) == 0x78, "jump offset");

extern UserEvents* gUserEvents;

class JumpHandler
{
public:
    virtual ~JumpHandler();
    virtual bool CanProcess(InputEvent* a_event);  // compared: 0x7b4f10
};
