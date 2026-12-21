// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1537420 Function1537420
// Adapted bodies: none
#include "FreeFunction_1537420.h"

// Copies the three global position components into the active camera state at offset 0xA0.
void Function1537420()
{
    CameraState* cam = gCameraState;
    cam->position.x = gCameraPosition.x;
    cam->position.y = gCameraPosition.y;
    cam->position.z = gCameraPosition.z;
}
