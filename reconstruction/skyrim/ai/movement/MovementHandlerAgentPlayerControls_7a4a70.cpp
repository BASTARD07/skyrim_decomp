// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the header, community declarations, CrashLogger PDB names and the executable's run-time type information).
// Code origin: drafted from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7a4a70 MovementHandlerAgentPlayerControls::Function7a4a70
// directionFrom, directionTo, speedFrom, speedTo, selectIdle, velocityFrom, velocityTo, rotation: GUESS(low)
// Adapted bodies: none
#include "MovementHandlerAgentPlayerControls_7a4a70.h"

// Starts an idle for the change from the oldest to the newest movement in the buffer, once the buffer covers enough time.
bool MovementHandlerAgentPlayerControls::Function7a4a70()
{
    if (registerInterface) {
        IMovementSelectIdle* const selectIdle = static_cast<IMovementSelectIdle*>(registerInterface->GetInterface(g_selectIdleName3350a30));
        if (selectIdle && !selectIdle->QIdleBlocked()) {
            float directionFrom;
            float directionTo;
            float speedFrom;
            float speedTo;
            if (controllerBuffer && controllerBuffer->GetChange(directionFrom, directionTo, speedFrom, speedTo)) {
                NiPoint3 velocityTo = g_zeroPoint331c458;
                MovementUtils::ComputeDirectionFromEulerAngles(NiPoint3(0.0f, 0.0f, directionTo), velocityTo);
                velocityTo *= speedTo;

                NiPoint3 velocityFrom = g_zeroPoint331c458;
                MovementUtils::ComputeDirectionFromEulerAngles(NiPoint3(0.0f, 0.0f, directionFrom), velocityFrom);
                velocityFrom *= speedFrom;

                NiPoint3 rotation(0.0f, 0.0f, 0.0f);
                movementState->DoGetEulerAngles(rotation);
                return MovementSelectIdleUtils::Function1234f40(*movementState, *selectIdle, rotation, velocityFrom, g_zeroPoint331c458, velocityTo);
            }
        }
    }
    return false;
}
