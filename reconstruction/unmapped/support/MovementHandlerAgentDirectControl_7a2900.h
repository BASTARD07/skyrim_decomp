// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MovementHandlerAgentDirectControl: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementDirectVec3, MovementAgentDirectBase, MovementAgentDirectSecondary, MovementDirectMember50, g_movementDirectZeroVec, vec20, unk2C, vec30, unk3C, unk40, unk44, unk48, member50, vec58, unk64, vec68: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MovementDirectVec3
{
    MovementDirectVec3(const MovementDirectVec3& a_rhs)
        : x(a_rhs.x)
        , y(a_rhs.y)
        , z(a_rhs.z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(MovementDirectVec3) == 0x0C, "MovementDirectVec3 size");

extern const MovementDirectVec3 g_movementDirectZeroVec;  // 0x331c458

class MovementAgentDirectBase
{
public:
    MovementAgentDirectBase();   // 0x1223f10
    virtual ~MovementAgentDirectBase();  // 0x1223f50

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MovementAgentDirectBase) == 0x18, "MovementAgentDirectBase size");

class MovementAgentDirectSecondary
{
public:
    virtual void UnkSlot00();
};
static_assert(sizeof(MovementAgentDirectSecondary) == 0x08, "MovementAgentDirectSecondary size");

struct MovementDirectMember50
{
    MovementDirectMember50();  // 0xce3230

    std::uint64_t value00;  // 00
};
static_assert(sizeof(MovementDirectMember50) == 0x08, "MovementDirectMember50 size");

class MovementHandlerAgentDirectControl
    : public MovementAgentDirectBase
    , public MovementAgentDirectSecondary
{
public:
    MovementHandlerAgentDirectControl();  // compared: 0x7a2900

    MovementDirectVec3     vec20;     // 20
    std::uint32_t          unk2C;     // 2C
    MovementDirectVec3     vec30;     // 30
    std::uint32_t          unk3C;     // 3C
    std::uint32_t          unk40;     // 40
    std::uint32_t          unk44;     // 44
    void*                  unk48;     // 48
    MovementDirectMember50 member50;  // 50
    MovementDirectVec3     vec58;     // 58
    std::uint32_t          unk64;     // 64
    MovementDirectVec3     vec68;     // 68
};
static_assert(offsetof(MovementHandlerAgentDirectControl, vec20) == 0x20, "vec20 offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, unk2C) == 0x2C, "unk2C offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, vec30) == 0x30, "vec30 offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, unk3C) == 0x3C, "unk3C offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, unk48) == 0x48, "unk48 offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, member50) == 0x50, "member50 offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, vec58) == 0x58, "vec58 offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, unk64) == 0x64, "unk64 offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, vec68) == 0x68, "vec68 offset");
