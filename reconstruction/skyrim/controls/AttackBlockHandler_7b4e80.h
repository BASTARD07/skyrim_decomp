// Source exposure: mixed (CrashLogger layouts; pinned-image observations). Community declarations come from the included headers.
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// AttackBlockHandler, AttackBlockHandler::CanProcess, UserEvents, leftAttack, rightAttack: CRASHLOGGER_PDB(59818@2026.10.24)
// GetSingleton, gUserEvents: GUESS(low) STANDIN
// InputEvent: from skyrim/controls/InputEvent_961dd0.h, labelled there
// Adapted bodies: none in this file. String equality is defined and credited in skyrim/controls/InputEvent_961dd0.h.
// InputEvent, BSFixedString, QUserEvent: GUESS(low); for the draft of this unit
#pragma once

#include "InputEvent_961dd0.h"

struct UserEvents
{
    static UserEvents* GetSingleton();

    std::uint8_t unk00[0x40];
    BSFixedString leftAttack;
    BSFixedString rightAttack;
};

extern UserEvents* gUserEvents;
inline UserEvents* UserEvents::GetSingleton() { return gUserEvents; }

class AttackBlockHandler
{
public:
    bool CanProcess(InputEvent* a_event);
};

static_assert(offsetof(UserEvents, leftAttack) == 0x40, "leftAttack offset");
static_assert(offsetof(UserEvents, rightAttack) == 0x48, "rightAttack offset");
