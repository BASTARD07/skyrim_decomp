// Source exposure: mixed (the pinned image listing; the executable's RTTI; CrashLogger PDB names and sizes).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InputEvent, IDEvent, SixaxisEvent: EXE_RTTI; SixaxisEvent derives from IDEvent, which derives from InputEvent
// InputEvent::device, InputEvent::eventType, InputEvent::next, IDEvent::userEvent, IDEvent::idCode, SixaxisEvent::orientation, BSFixedString, NiPoint3, NiQuaternion: CRASHLOGGER_PDB(59818@2026.10.24)
// SixaxisEvent::SixaxisEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// SixaxisEvent::unk28, unk30, unk38, unk44, unk50, unk5C, unk68, unk74, BSFixedString::data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString()
        : data(nullptr)
    {}

    ~BSFixedString();

    const char* data;  // 00
};

struct NiPoint3
{
    static const NiPoint3 ZERO;

    NiPoint3() = default;
    NiPoint3(float a_x, float a_y, float a_z)
        : x(a_x)
        , y(a_y)
        , z(a_z)
    {}
    NiPoint3(const NiPoint3& a_other)
        : x(a_other.x)
        , y(a_other.y)
        , z(a_other.z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiQuaternion
{
    NiQuaternion() = default;
    NiQuaternion(float a_w, float a_x, float a_y, float a_z);

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

class InputEvent
{
public:
    InputEvent()
        : next(nullptr)
    {}

    virtual ~InputEvent() {}  // 00

    std::int32_t  device;     // 08
    std::int32_t  eventType;  // 0C
    InputEvent*   next;       // 10
};
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

class IDEvent : public InputEvent
{
public:
    IDEvent()
        : userEvent()
        , idCode(0xFFFFFFFFu)
    {}

    ~IDEvent() override;

    BSFixedString userEvent;  // 18
    std::uint32_t idCode;     // 20
};
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

class SixaxisEvent : public IDEvent
{
public:
    SixaxisEvent();  // compared: 0x7b1380

    std::uint32_t unk28;        // 28
    std::uint64_t unk30;        // 30
    NiPoint3      unk38;        // 38
    NiPoint3      unk44;        // 44
    NiPoint3      unk50;        // 50
    NiPoint3      unk5C;        // 5C
    NiPoint3      unk68;        // 68
    NiPoint3      unk74;        // 74
    NiQuaternion  orientation;  // 80
};
static_assert(sizeof(SixaxisEvent) == 0x90, "SixaxisEvent size");
static_assert(offsetof(SixaxisEvent, unk28) == 0x28, "unk28 offset");
static_assert(offsetof(SixaxisEvent, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(SixaxisEvent, unk38) == 0x38, "unk38 offset");
static_assert(offsetof(SixaxisEvent, unk44) == 0x44, "unk44 offset");
static_assert(offsetof(SixaxisEvent, unk50) == 0x50, "unk50 offset");
static_assert(offsetof(SixaxisEvent, unk5C) == 0x5C, "unk5C offset");
static_assert(offsetof(SixaxisEvent, unk68) == 0x68, "unk68 offset");
static_assert(offsetof(SixaxisEvent, unk74) == 0x74, "unk74 offset");
static_assert(offsetof(SixaxisEvent, orientation) == 0x80, "orientation offset");
