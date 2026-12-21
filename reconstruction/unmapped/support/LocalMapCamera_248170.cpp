// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x248170 LocalMapCamera::SetNorthRotation
// Adapted bodies: none
#include "LocalMapCamera_248170.h"

// Sets the local map camera north rotation, updates the root node's rotation matrix, and triggers a scene update.
void LocalMapCamera::SetNorthRotation(float a_northRotation)
{
    northRotation = a_northRotation;

    const float sinVal = std::sinf(a_northRotation);
    const float cosVal = std::cosf(a_northRotation);

    MapMatrix3 rot;
    rot.entry[2][1] = 0.0f;
    rot.entry[2][2] = 0.0f;
    rot.entry[0][0] = 0.0f;
    rot.entry[2][0] = -1.0f;
    rot.entry[1][0] = 0.0f;
    rot.entry[1][1] = cosVal;
    rot.entry[0][1] = sinVal;
    rot.entry[1][2] = -sinVal;
    rot.entry[0][2] = cosVal;

    cameraRoot->localRotate = rot;

    MapUpdateData updateData{};
    cameraRoot->Update(updateData);
}
