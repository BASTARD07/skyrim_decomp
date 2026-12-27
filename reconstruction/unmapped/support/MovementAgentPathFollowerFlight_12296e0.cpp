// Source exposure: mixed (CrashLogger PDB function boundaries; the pinned image listing and its run-time type information; unmapped/support/MovementAgentPathFollowerVirtual_122ac30.h, labelled there).
// Code origin: adapted from the merged twin 0x122ac30 (unmapped/support/MovementAgentPathFollowerVirtual_122ac30) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12296e0 MovementAgentPathFollowerFlight::~MovementAgentPathFollowerFlight (deleting destructor)
// CI hash: 0x12296e0 ??_GMovementAgentPathFollowerFlight@@UEAAPEAXI@Z
// Labels: MovementAgentPathFollowerFlight_12296e0.h.
// Adapted bodies: the compared body is adapted from the merged twin 0x122ac30 (unmapped/support/MovementAgentPathFollowerVirtual_122ac30).
#include "MovementAgentPathFollowerFlight_12296e0.h"

// Takes the agent out of the registry before the members and bases are torn down.
MovementAgentPathFollowerFlight::~MovementAgentPathFollowerFlight()
{
    Unregister();
}
