// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x3fc050 FOCollisionListener::sub_14039CA00
// CI hash: 0x3fc050 ?ProcessCollision@FOCollisionListener@@QEAAXMPEAX000@Z
// Adapted bodies: none
#include "FOCollisionListener_3fc050.h"

#include <cmath>

// Applies symmetric collision handling for both bodies when speed meets the minimum threshold.
void FOCollisionListener::ProcessCollision(
    float a_speed,
    void* a_bodyA,
    void* a_bodyB,
    void* a_contactA,
    void* a_contactB)
{
    const float absSpeed = fabsf(a_speed);
    if (absSpeed >= g_minCollisionSpeed) {
        ApplyCollision(absSpeed, a_bodyA, a_bodyB, a_contactA, a_contactB);
        ApplyCollision(absSpeed, a_bodyB, a_bodyA, a_contactB, a_contactA);
    }
}
