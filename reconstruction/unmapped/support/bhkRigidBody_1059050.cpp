// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1059050 bhkRigidBody::applyPointImpulseAsCriticalOperation_140DB39D0
// Adapted bodies: none
#include "bhkRigidBody_1059050.h"

// Locks the physics world, activates the rigid body, and applies a point impulse to its motion.
void bhkRigidBody::applyPointImpulseAsCriticalOperation_140DB39D0(
    const void* impulse,
    const void* point)
{
    RigidBody1059050* const localBody = body;
    if (localBody != nullptr) {
        ScopedWorldLock1059050 lock(vtable->GetWorld(this));
        localBody->PrepareB4aff0();
        localBody->motion.vtable->ApplyPointImpulse(&localBody->motion, impulse, point);
    }
}
