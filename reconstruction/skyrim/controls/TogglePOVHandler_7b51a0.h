// Source exposure: mixed (CrashLogger layouts; pinned-image observations). Community declarations come from the included headers.
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// TogglePOVHandler, TogglePOVHandler::CanProcess, UserEvents, togglePOV: CRASHLOGGER_PDB(59818@2026.10.24)
// gUserEvents: GUESS(low) STANDIN
// InputEvent: from skyrim/controls/InputEvent_961dd0.h, labelled there
// Adapted bodies: none in this file. String equality is defined and credited in skyrim/controls/InputEvent_961dd0.h.
// InputEvent, BSFixedString, QUserEvent: GUESS(low); for the draft of this unit
#pragma once

#include "InputEvent_961dd0.h"

struct UserEvents
{
    std::uint8_t unk00[0x70];
    BSFixedString togglePOV;
};

extern UserEvents* gUserEvents;

class TogglePOVHandler
{
public:
    bool CanProcess(InputEvent* a_event);
};

static_assert(offsetof(UserEvents, togglePOV) == 0x70, "togglePOV offset");
