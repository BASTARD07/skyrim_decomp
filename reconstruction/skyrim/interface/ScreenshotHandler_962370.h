// Source exposure: mixed (CrashLogger layouts; pinned-image observations). Community declarations come from the included headers.
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// ScreenshotHandler, ScreenshotHandler::CanProcess, UserEvents, screenshot, multiScreenshot: CRASHLOGGER_PDB(59818@2026.10.24)
// GetSingleton, gUserEvents: GUESS(low) STANDIN
// InputEvent: from skyrim/controls/InputEvent_961dd0.h, labelled there
// Adapted bodies: none in this file. String equality is defined and credited in skyrim/controls/InputEvent_961dd0.h.
// InputEvent, BSFixedString, QUserEvent: GUESS(low); for the draft of this unit
#pragma once

#include "../controls/InputEvent_961dd0.h"

struct UserEvents
{
    static UserEvents* GetSingleton();

    std::uint8_t unk00[0xF8];
    BSFixedString screenshot;
    BSFixedString multiScreenshot;
};

extern UserEvents* gUserEvents;
inline UserEvents* UserEvents::GetSingleton() { return gUserEvents; }

class ScreenshotHandler
{
public:
    bool CanProcess(InputEvent* a_event);
};

static_assert(offsetof(UserEvents, screenshot) == 0xF8, "screenshot offset");
static_assert(offsetof(UserEvents, multiScreenshot) == 0x100, "multiScreenshot offset");
