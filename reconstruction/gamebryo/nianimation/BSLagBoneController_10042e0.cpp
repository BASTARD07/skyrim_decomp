// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x10042e0 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// 0x10042e0 BSLagBoneController::ctor
// Adapted bodies: none
#include "BSLagBoneController_10042e0.h"

BSLagBoneController::BSLagBoneController() : NiTimeController()
{
    vec48 = g_lagInitVec4;
    vec58.x = g_lagZeroVec3.x;
    vec58.y = g_lagZeroVec3.y;
    vec58.z = g_lagZeroVec3.z;
    value64 = 10.0f;
    value68 = 1.57000005f;
    value6C = -1.0f;
}
