// Source exposure: mixed (pinned image and cited public declarations). Community declarations come from the included headers.
// Code origin: original reconstruction using cited declarations and stand-in layouts.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DirectionHandler, CanProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// InputEvent, UserEvents, BSFixedString, QUserEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// up, down, left, right, look, singleton, unk00, unk158: GUESS(low)
// InputEvent::HasIDCode, InputEvent::QUserEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in skyrim/controls/InputEvent_961dd0.h
// Adapted bodies: none in this file. String equality is defined and credited in skyrim/controls/InputEvent_961dd0.h.
#pragma once

#include "InputEvent_961dd0.h"

class UserEvents
{
public:
    static UserEvents* singleton;

    std::uint8_t  unk00[0x138];   // 000
    BSFixedString up;             // 138
    BSFixedString down;           // 140
    BSFixedString left;           // 148
    BSFixedString right;          // 150
    std::uint8_t  unk158[0xA8];   // 158
    BSFixedString look;           // 200
};

class DirectionHandler
{
public:
    virtual ~DirectionHandler();
    virtual bool CanProcess(InputEvent* event);
};
