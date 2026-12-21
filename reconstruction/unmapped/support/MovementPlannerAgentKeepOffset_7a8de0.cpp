// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7a8de0 MovementPlannerAgentKeepOffset::~MovementPlannerAgentKeepOffset
// CI hash: 0x7a8de0 ??_GMovementPlannerAgentKeepOffset@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MovementPlannerAgentKeepOffset_7a8de0.h"

// Unregisters the keep-offset interface from the movement state host before tearing down base subobjects.
MovementPlannerAgentKeepOffset::~MovementPlannerAgentKeepOffset()
{
    if (stateHost) {
        stateHost->UnregisterInterface(&gKeepOffsetInterfaceName);
        stateHost = nullptr;
    }
}
