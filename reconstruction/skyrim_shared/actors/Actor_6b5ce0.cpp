// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x6b5ce0 Actor_6b5ce0::SetMaximumMovementSpeed
#include "Actor_6b5ce0.h"

#include <cmath>

// Scales movement walk and run speeds by actor scale, speed multiplier actor value, running capability, and equipped weight.
void Actor_6b5ce0::SetMaximumMovementSpeed(MovementSpeedData_6b5ce0* a_speeds)
{
    a_speeds->block.Scale(GetScale());

    float speedMult = std::fabs(actorValueOwner.GetActorValue(0x1E)) * 0.01f;
    if (speedMult == 0.0f) {
        speedMult = 1.0f;
    }
    a_speeds->block.Scale(speedMult);

    if (!CanRun()) {
        a_speeds->block.speeds[0][1] = a_speeds->block.speeds[0][0];
        a_speeds->block.speeds[1][1] = a_speeds->block.speeds[1][0];
        for (std::uint32_t i = 2; i < 4; ++i) {
            a_speeds->block.speeds[i][1] = a_speeds->block.speeds[i][0];
        }
        a_speeds->block.rotateRun = a_speeds->block.rotateWalk;
    } else {
        bool weaponDrawn = (actorState2 & 0xE0u) >= 0x60u;
        a_speeds->block.ClampRun(GetMovementWeightEffect(GetEquippedWeight(), weaponDrawn));
    }
}
