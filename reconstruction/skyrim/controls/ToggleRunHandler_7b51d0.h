// Source exposure: mixed (community declarations and pinned-image observations).
// Code origin: original reconstruction; trimmed community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ToggleRunHandler, InputEvent, QUserEvent, UserEvents, sprint, toggleRun, cursor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ToggleRunHandler::Function7b51d0, gUserEvents: GUESS(low); RVA name and singleton pointer view
// InputEvent::HasIDCode, InputEvent::QUserEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in skyrim/controls/InputEvent_961dd0.h
#pragma once

#include "InputEvent_961dd0.h"

struct UserEvents
{
    std::uint8_t unknown00[0x88];
    BSFixedString sprint;
    std::uint8_t unknown90[0x28];
    BSFixedString toggleRun;
    std::uint8_t unknownc0[0xc0];
    BSFixedString cursor;
};
static_assert(offsetof(UserEvents, toggleRun) == 0xb8, "toggleRun offset");
extern UserEvents* gUserEvents;

class ToggleRunHandler
{
public:
    bool Function7b51d0(InputEvent* event);  // compared: 0x7b51d0; CanProcess candidate
};
