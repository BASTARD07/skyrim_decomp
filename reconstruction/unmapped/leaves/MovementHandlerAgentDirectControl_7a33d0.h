// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementHandlerAgentDirectControl::ClearForcedMovement: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementHandlerAgentDirectControl, MovementVector3, ForcedMovementState, g_zeroVector, MovementVector3::x, MovementVector3::y, MovementVector3::z, ForcedMovementState::direction, ForcedMovementState::speed, ForcedMovementState::rotation, ForcedMovementState::Clear, MovementHandlerAgentDirectControl::unk00, MovementHandlerAgentDirectControl::currentMovement, MovementHandlerAgentDirectControl::unk3C, MovementHandlerAgentDirectControl::unk40, MovementHandlerAgentDirectControl::unk44, MovementHandlerAgentDirectControl::unk48, MovementHandlerAgentDirectControl::queuedMovement: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MovementVector3
{
    MovementVector3& operator=(const MovementVector3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(MovementVector3) == 0x0C, "MovementVector3 size");

extern MovementVector3 g_zeroVector;

struct ForcedMovementState
{
    void Clear()
    {
        direction = g_zeroVector;
        speed = 0;
        rotation = g_zeroVector;
    }

    MovementVector3 direction;  // 00
    std::uint32_t speed;        // 0C
    MovementVector3 rotation;   // 10
};
static_assert(sizeof(ForcedMovementState) == 0x1C, "ForcedMovementState size");

class MovementHandlerAgentDirectControl
{
public:
    void ClearForcedMovement();  // compared: 0x7a33d0

    std::uint8_t unk00[0x20];            // 00
    ForcedMovementState currentMovement; // 20
    std::uint32_t unk3C;                 // 3C
    std::uint32_t unk40;                 // 40
    std::uint32_t unk44;                 // 44
    std::uint8_t unk48[0x10];            // 48
    ForcedMovementState queuedMovement;  // 58
};
static_assert(offsetof(MovementHandlerAgentDirectControl, currentMovement) == 0x20, "currentMovement offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, unk3C) == 0x3C, "unk3C offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, unk40) == 0x40, "unk40 offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, unk44) == 0x44, "unk44 offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, queuedMovement) == 0x58, "queuedMovement offset");
