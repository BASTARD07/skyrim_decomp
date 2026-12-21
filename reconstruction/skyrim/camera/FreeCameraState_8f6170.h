// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// FreeCameraState, FreeCameraState::ProcessButton: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, ButtonEvent, PlayerControlsData, UserEventsTable, g_userEvents: GUESS(low)
// g_verticalMoveUp, g_verticalMoveDown, g_speedUp, g_speedDown, g_toggleFreeze: GUESS(low)
// QUserEvent, IsPressed, IsDown, value, heldDownSecs, unk00, unk08, unkB0: GUESS(low)
// verticalDown, verticalUp, speedStep, runModifier, freezeToggle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    const char* data;

    bool operator==(const BSFixedString& a_rhs) const { return data == a_rhs.data; }
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

class ButtonEvent
{
public:
    virtual ~ButtonEvent();
    virtual bool HasIDCode() const;
    virtual const BSFixedString& QUserEvent() const;

    bool IsPressed() const { return value != 0.0f || heldDownSecs < 0.0f; }
    bool IsDown() const { return value != 0.0f && heldDownSecs == 0.0f; }

    std::uint8_t unk08[0x20];  // 0x08
    float value;               // 0x28
    float heldDownSecs;        // 0x2C
};
static_assert(offsetof(ButtonEvent, value) == 0x28, "value offset");
static_assert(offsetof(ButtonEvent, heldDownSecs) == 0x2C, "heldDownSecs offset");

class PlayerControlsData;

struct UserEventsTable
{
    std::uint8_t unk00[0xB0];  // 0x00
    BSFixedString runEvent;    // 0xB0
};
static_assert(offsetof(UserEventsTable, runEvent) == 0xB0, "runEvent offset");

extern BSFixedString g_verticalMoveUp;
extern BSFixedString g_verticalMoveDown;
extern UserEventsTable* g_userEvents;
extern BSFixedString g_speedUp;
extern BSFixedString g_speedDown;
extern BSFixedString g_toggleFreeze;

class FreeCameraState
{
public:
    virtual ~FreeCameraState();
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_movementData);  // compared: 0x8f6170

    std::uint8_t unk08[0x1C];  // 0x08
    float verticalDown;        // 0x24
    float verticalUp;          // 0x28
    std::int16_t speedStep;    // 0x2C
    bool runModifier;          // 0x2E
    bool freezeToggle;         // 0x2F
};
static_assert(offsetof(FreeCameraState, verticalDown) == 0x24, "verticalDown offset");
static_assert(offsetof(FreeCameraState, verticalUp) == 0x28, "verticalUp offset");
static_assert(offsetof(FreeCameraState, speedStep) == 0x2C, "speedStep offset");
static_assert(offsetof(FreeCameraState, runModifier) == 0x2E, "runModifier offset");
static_assert(offsetof(FreeCameraState, freezeToggle) == 0x2F, "freezeToggle offset");
static_assert(sizeof(FreeCameraState) == 0x30, "FreeCameraState handler view size");
