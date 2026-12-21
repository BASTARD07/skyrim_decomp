// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7a77b0 MovementPlannerAgentDirectControl::ctor
// Adapted bodies: none
#include "MovementPlannerAgentDirectControl_7a77b0.h"

// Initializes the base subobject, interface vtable, helper member, and two 3-float vectors from the default global vector.
MovementPlannerAgentDirectControl::MovementPlannerAgentDirectControl()
    : ptr20(nullptr)
    , vec30()
{
    vec30.x = g_defaultPlannerX_7a77b0;
    vec30.y = g_defaultPlannerY_7a77b0;
    vec30.z = g_defaultPlannerZ_7a77b0;
    vec40.x = g_defaultPlannerX_7a77b0;
    vec40.y = g_defaultPlannerY_7a77b0;
    vec40.z = g_defaultPlannerZ_7a77b0;
}
