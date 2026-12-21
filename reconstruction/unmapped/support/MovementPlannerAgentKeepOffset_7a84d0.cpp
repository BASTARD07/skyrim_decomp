// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7a84d0 MovementPlannerAgentKeepOffset::ctor
// Adapted bodies: none
#include "MovementPlannerAgentKeepOffset_7a84d0.h"

// Constructs MovementPlannerAgentKeepOffset with empty handle, zero offset and angle vectors, and cleared trailing fields.
MovementPlannerAgentKeepOffset::MovementPlannerAgentKeepOffset()
    : targetRef(nullptr),
      targetHandle(g_nullActorHandle),
      targetOffset(g_zeroOffsetVec),
      targetAngle(g_zeroOffsetVec),
      field54(0),
      field58(0)
{
}
