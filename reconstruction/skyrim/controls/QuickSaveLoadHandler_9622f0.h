// Source exposure: mixed (community PDB declarations; compared functions from the pinned image). Community declarations come from the included headers.
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// QuickSaveLoadHandler, QuickSaveLoadHandler::CanProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// UserEvents, gUserEvents: GUESS(low)
// InputEvent: from skyrim/controls/InputEvent_961dd0.h, labelled there
// Adapted bodies: none in this file. String equality is defined and credited in skyrim/controls/InputEvent_961dd0.h.
// InputEvent, BSFixedString, QUserEvent: GUESS(low); for the draft of this unit
#pragma once

#include "InputEvent_961dd0.h"

static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

struct UserEvents
{
    std::uint8_t  unk00[0xC8];  // 00
    BSFixedString quicksave;    // C8
    BSFixedString quickload;    // D0
    BSFixedString quickInventory;  // D8
};
static_assert(offsetof(UserEvents, quicksave) == 0xC8, "quicksave offset");
static_assert(offsetof(UserEvents, quickload) == 0xD0, "quickload offset");
static_assert(offsetof(UserEvents, quickInventory) == 0xD8, "quickInventory offset");

extern UserEvents* gUserEvents;

class QuickSaveLoadHandler
{
public:
    virtual ~QuickSaveLoadHandler();
    virtual bool CanProcess(InputEvent* a_event);  // compared: 0x9622f0
};
