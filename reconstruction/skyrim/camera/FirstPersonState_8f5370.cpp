// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f5370 FirstPersonState::FirstPersonSkeleton_140847CA0
// CI hash: 0x8f5370 ?FirstPersonSkeleton_140847CA0@FirstPersonState@@QEAAXPEAVNiNode@@@Z
// Adapted bodies: none
#include "FirstPersonState_8f5370.h"

// Looks up the first-person camera and FOV control nodes in the skeleton and resets the camera node rotation.
void FirstPersonState::FirstPersonSkeleton_140847CA0(NiNode* a_root)
{
    FixedStrings* strings = FixedStrings::Instance1544f0();
    firstPersonCameraObj = a_root->GetObjectByName(strings->camera1st);
    strings = FixedStrings::Instance1544f0();
    NiAVObject* control = a_root->GetObjectByName(strings->cameraControl);
    firstPersonFOVControl = control ? control->AsNode() : nullptr;
    if (firstPersonCameraObj) {
        firstPersonCameraObj->rotate = gIdentityMatrix;
    }
}
