// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1065c60 bhkCharRigidBodyController::sub_140DC0640
// Adapted bodies: none
#include "bhkCharRigidBodyController_1065c60.h"

// Applies default movement parameters when state 2 is active, or updates speed and resets the movement vector.
void bhkCharRigidBodyController::sub_140DC0640(MoveParams_1065c60* a_params, bool a_useDefault)
{
    if (a_useDefault && subState.GetState() == 2) {
        a_params->vecX = g_defaultVecX_1065c60;
        a_params->vecY = g_defaultVecY_1065c60;
        a_params->vecZ = g_defaultVecZ_1065c60;
        ApplyMove_1064d20(a_params);
        return;
    }

    SetMoveSpeed_1065d20(a_params->speed);
    SetVector_Slot07(&g_zeroVec_1065c60);
    FinishMove_10667c0();
}
