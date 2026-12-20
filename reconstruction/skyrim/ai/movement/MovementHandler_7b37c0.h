// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b37c0 MovementHandler::ProcessButton
// MovementHandler, MovementHandler::ProcessButton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEvent, InputEvent::QUserEvent, ButtonEvent, ButtonEvent::value, ButtonEvent::heldDownSecs, PlayerControlsData, PlayerControlsData::moveInputVec, PlayerControlsData::autoMove: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, BSFixedString::operator==, UserEvents, UserEvents::forward, UserEvents::backward, UserEvents::strafeLeft, UserEvents::strafeRight, g_userEvents: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../generated/crashlogger_pdb/types/PlayerControlsData.h"

class BSFixedString
{
public:
    bool operator==(const BSFixedString& a_rhs) const { return _data == a_rhs._data; }

    const char* _data;  // 00
};

class InputEvent
{
public:
    virtual ~InputEvent();               // 00
    virtual bool HasIDCode();            // 08
    virtual BSFixedString& QUserEvent();  // 10
};

class ButtonEvent : public InputEvent
{
public:
    std::uint8_t unk08[0x20];   // 08
    float        value;         // 28
    float        heldDownSecs;  // 2C
};

struct UserEvents
{
    std::uint64_t unk00;         // 00
    BSFixedString forward;      // 08
    BSFixedString backward;     // 10
    BSFixedString strafeLeft;   // 18
    BSFixedString strafeRight;  // 20
};
extern UserEvents* g_userEvents;

class MovementHandler
{
public:
    virtual ~MovementHandler();                                                    // 00
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data);  // compared: 0x7b37c0
};
