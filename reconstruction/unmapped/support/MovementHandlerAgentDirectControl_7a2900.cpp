// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7a2900 MovementHandlerAgentDirectControl::MovementHandlerAgentDirectControl
// Adapted bodies: none.
#include "MovementHandlerAgentDirectControl_7a2900.h"

// Initialize base agent state, zeroed control vectors, and member defaults.
MovementHandlerAgentDirectControl::MovementHandlerAgentDirectControl()
    : MovementAgentDirectBase()
    , vec20(g_movementDirectZeroVec)
    , unk2C(0u)
    , vec30(g_movementDirectZeroVec)
    , unk3C(0u)
    , unk40(0u)
    , unk44(0u)
    , unk48(nullptr)
    , member50()
    , vec58(g_movementDirectZeroVec)
    , unk64(0u)
    , vec68(g_movementDirectZeroVec)
{
}
