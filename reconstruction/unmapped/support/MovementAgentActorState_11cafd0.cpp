// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11cafd0 MovementAgentActorState::~MovementAgentActorState
// CI hash: 0x11cafd0 ??_GMovementAgentActorState@@UEAAPEAXI@Z
// 0x11ca630 MovementAgentActorState::~MovementAgentActorState
// CI hash: 0x11ca630 ??1MovementAgentActorState@@UEAA@XZ
// Adapted bodies: none
#include "MovementAgentActorState_11cafd0.h"

// Unregisters both actor state interfaces from the movement state host before releasing members and bases.
MovementAgentActorState::~MovementAgentActorState()
{
    if (stateHost) {
        stateHost->UnregisterInterface(&gActorStateInterfaceA);
        stateHost->UnregisterInterface(&gActorStateInterfaceB);
        stateHost = nullptr;
    }
}
