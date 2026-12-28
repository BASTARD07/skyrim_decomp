// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; sibling-build symbol names, among them SYMBOLS(tesv-2013-map); the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb4cff0 hkpRigidBody_b4cff0::setLinearVelocityAsCriticalOperation
// 0xb4d080 hkpRigidBody_b4cff0::setAngularVelocityAsCriticalOperation
// CI hash: 0xb4cff0 ?setLinearVelocityAsCriticalOperation@hkpRigidBody_b4cff0@@QEAAXAEBUhkVector4@@@Z
// CI hash: 0xb4d080 ?setAngularVelocityAsCriticalOperation@hkpRigidBody_b4cff0@@QEAAXAEBUhkVector4@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
#include "hkpRigidBody_b4cff0.h"

// The CrashLogger PDB prototype lists no parameter; the body reads the new velocity from the second argument register.
// Sets the linear velocity now, or queues the change while the world is locked for critical operations.
void hkpRigidBody_b4cff0::setLinearVelocityAsCriticalOperation(const hkVector4& a_value)
{
    hkpWorld* world = m_world;
    if (world && world->criticalOperationsLockCount) {
        VelocityOperation operation(hkWorldOperation::kSetLinearVelocity, this, a_value);
        world->queueOperation(operation);
    } else {
        WakeAndSetLinearVelocity(a_value);
    }
}

// Sets the angular velocity now, or queues the change while the world is locked for critical operations.
void hkpRigidBody_b4cff0::setAngularVelocityAsCriticalOperation(const hkVector4& a_value)
{
    hkpWorld* world = m_world;
    if (world && world->criticalOperationsLockCount) {
        VelocityOperation operation(hkWorldOperation::kSetAngularVelocity, this, a_value);
        world->queueOperation(operation);
    } else {
        WakeAndSetAngularVelocity(a_value);
    }
}
