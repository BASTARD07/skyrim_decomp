// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; trimmed community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ThirdPersonState, ThirdPersonState::CanProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// InputEvent, QUserEvent, UserEvents, togglePOV, zoomIn, zoomOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, gUserEvents: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct BSFixedString
{
    const char* data;  // 00

    bool operator==(const BSFixedString& a_rhs) const
    {
        return data == a_rhs.data;
    }
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

class InputEvent
{
public:
    virtual ~InputEvent();  // 00
    virtual bool HasIDCode() const;  // 01
    virtual const BSFixedString& QUserEvent() const;  // 02
};

struct UserEvents
{
    std::uint8_t unk00[0x70];  // 000
    BSFixedString togglePOV;  // 070
    std::uint8_t unk78[0x170];  // 078
    BSFixedString zoomIn;  // 1E8
    BSFixedString zoomOut;  // 1F0
};
static_assert(offsetof(UserEvents, togglePOV) == 0x70, "togglePOV offset");
static_assert(offsetof(UserEvents, zoomIn) == 0x1E8, "zoomIn offset");
static_assert(offsetof(UserEvents, zoomOut) == 0x1F0, "zoomOut offset");

extern UserEvents* gUserEvents;

class ThirdPersonState
{
public:
    virtual ~ThirdPersonState();
    virtual bool CanProcess(InputEvent* a_event);  // compared: 0x8fdca0
};
