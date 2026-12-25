// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the executable's RTTI; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing; the inline helpers named under "Adapted bodies" adapted from the cited sibling bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14080ec30.cpp:149
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2_mnipoint3copy-nipoint3ops.cpp:53
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2_mnipoint3copy-nipoint3ops.cpp:168
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x122cb80 MovementHandlerAgentStrafing::UpdateSmallDelta
// Adapted bodies: BSAngleWrap from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14080ec30.cpp:149, MaxSpeeds::MaxSpeeds from src/f4staging/f4blk_142540000_7_f2_mnipoint3copy-nipoint3ops.cpp:53 there (CC0-1.0); the compared body has no counterpart there
#include "MovementHandlerAgentStrafing_122cb80.h"

// Turns an actor that cannot walk sideways: a move that points too far from its facing makes it face the other way.
void MovementHandlerAgentStrafing::UpdateSmallDelta(MovementHandlerAgentUpdateDataSmallDelta& arUpdateData)
{
    Movement::MaxSpeeds maxSpeeds;
    if (movementState->DoGetCurrentMaxSpeeds(maxSpeeds) && !maxSpeeds.CanStrafe()) {
        MovementHandlerUpdateDataSmallDelta& data = arUpdateData.rUpdateData;
        if (data.Translation.fSpeed > kMinimumSpeed) {
            const float heading = data.Translation.Angle.z;
            const float turn = BSAngleWrap(heading - data.Angle.z);
            if (std::fabs(turn) > g_strafeAngle20d4920 * kDegToRad) {
                data.Angle.z = heading + kPi;
            }
        }
    }
}
