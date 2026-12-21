// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3389c0 ConditionFunctions::IsPC1stPerson
// Adapted bodies: none
#include "ConditionFunctions_3389c0.h"

// Sets the result to 1 when the player views in first person, otherwise 0. During VATS the camera counts as first
// person only while the camera is in its VATS state and the first-person state is among the states it will return
// to; outside VATS the player counts as first person when its third-person body is not visible.
bool ConditionFunctions::IsPC1stPerson(TESObjectREFR*, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (g_vats31a5720->VATSMode != 0) {
        PlayerCamera* const camera = g_playerCamera31a5478;
        double value;
        if (camera->currentState == camera->cameraStates[CameraStates::kVATS]) {
            TESCameraState* const firstPerson = camera->cameraStates[CameraStates::kFirstPerson];
            value = camera->tempReturnStates.Find(firstPerson) != camera->tempReturnStates.kNotFound ? 1.0 : 0.0;
        } else {
            value = 0.0;
        }
        a_result = value;
    } else if (!g_player3230778->Is3rdPersonVisible()) {
        a_result = 1.0;
    }
    return true;
}
