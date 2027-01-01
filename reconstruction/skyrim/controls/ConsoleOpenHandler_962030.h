// Source exposure: mixed (pinned image listing and CrashLogger PDB names). Community declarations come from the included headers.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConsoleOpenHandler, ConsoleOpenHandler::CanProcess, InputEvent, UserEvents: CRASHLOGGER_PDB(59818@2026.10.24)
// consoleEvent, gUserEvents, unknown00: GUESS(low)
// InputEvent: from skyrim/controls/InputEvent_961dd0.h, labelled there
// Adapted bodies: none in this file. String equality is defined and credited in skyrim/controls/InputEvent_961dd0.h.
// BSFixedString, QUserEvent: GUESS(low); for the draft of this unit
#pragma once

#include "InputEvent_961dd0.h"

class UserEvents
{
public:
    std::uint8_t unknown00[0x108];
    BSFixedString consoleEvent;  // 108
};
static_assert(offsetof(UserEvents, consoleEvent) == 0x108, "consoleEvent offset");

extern UserEvents* gUserEvents;

class ConsoleOpenHandler
{
public:
    virtual ~ConsoleOpenHandler();
    virtual bool CanProcess(InputEvent* a_event);  // compared: 0x962030
};
