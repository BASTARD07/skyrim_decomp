// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; through the included merged headers, the sources named there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6776e0 Character::ForceUpdateCCPitchAndRollUsingNavmesh
#include "Character_6776e0.h"

// Tilts the body of the character to the slope of the navmesh under it at once; its physics object stands still while the new rotation is set.
void Character::ForceUpdateCCPitchAndRollUsingNavmesh()
{
    if (!currentProcess) {
        return;
    }
    bhkCharacterController* controller = currentProcess->GetCharController();
    if (!controller || !(controller->flags & (1 << bhkCharacterController::kCanPitch | 1 << bhkCharacterController::kCanRoll))) {
        return;
    }

    NiPoint3          normal;
    BSPathingLocation location = g_pathing31df208->Function4d71a0(this);
    if (g_pathing31df208->Function11bc210(location, normal)) {
        hkVector4 slope;
        slope(0) = normal.x;
        slope(1) = normal.y;
        slope(2) = normal.z;
        slope(3) = 0.0f;
        controller->supportNorm = slope;
        controller->calculatePitchTimer = g_pitchTime20d1988;

        hkTransform transform;
        controller->GetTransformImpl(transform);
        const float  maxTilt = g_maxTilt20d1984 * kRadiansPerDegree;
        const __m128 direction = RotateByInverse(transform, slope.quad);
        if (controller->HasFlag(bhkCharacterController::kCanRoll)) {
            controller->rollAngle = ClampAngle(-1.0f * LaneOf<0>(direction), -maxTilt, maxTilt);
        }
        if (controller->HasFlag(bhkCharacterController::kCanPitch)) {
            controller->pitchAngle = ClampAngle(LaneOf<1>(direction), -maxTilt, maxTilt);
        }

        hkVector4 rotation;
        Functionaa46d0(rotation, g_upAxis3337700, -data.angle.z);
        const bool wasSet = controller->HasFlag(bhkCharacterController::kNoSim);
        controller->flags |= 1 << bhkCharacterController::kNoSim;
        controller->ApplyRotation(rotation);
        if (!wasSet) {
            controller->flags &= ~(1 << bhkCharacterController::kNoSim);
        }
    }
}
