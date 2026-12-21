// Source exposure: mixed (community headers; CrashLogger PDB names and layout; sibling-build symbol names; the pinned image listing and its RTTI; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing and its virtual tables; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1058920 bhkRigidBody::SetPosition
// CI hash: 0x1058920 ?SetPosition@bhkRigidBody@@UEAAXAEBUhkVector4@@@Z
// 0x10589b0 bhkRigidBody::SetRotation
// CI hash: 0x10589b0 ?SetRotation@bhkRigidBody@@UEAAXAEBUhkQuaternion@@@Z
// 0x1058a40 bhkRigidBody::SetPositionAndRotation
// CI hash: 0x1058a40 ?SetPositionAndRotation@bhkRigidBody@@UEAAXAEBUhkVector4@@AEBUhkQuaternion@@@Z
// 0x1058d70 bhkRigidBody::SetLinearVelocity
// CI hash: 0x1058d70 ?SetLinearVelocity@bhkRigidBody@@QEAAXAEBUhkVector4@@@Z
// 0x1058e40 bhkRigidBody::SetAngularVelocity
// CI hash: 0x1058e40 ?SetAngularVelocity@bhkRigidBody@@QEAAXAEBUhkVector4@@@Z
// 0x1058f10 bhkRigidBody::SetLinearImpulse
// CI hash: 0x1058f10 ?SetLinearImpulse@bhkRigidBody@@QEAAXAEBUhkVector4@@@Z
// 0x1058fb0 bhkRigidBody::SetAngularImpulse
// CI hash: 0x1058fb0 ?SetAngularImpulse@bhkRigidBody@@QEAAXAEBUhkVector4@@@Z
// 0x105a760 bhkRigidBody::Unk_30
// CI hash: 0x105a760 ?Unk_30@bhkRigidBody@@UEAAXXZ
// 0x105a830 bhkRigidBody::SetHavokAssertState
// CI hash: 0x105a830 ?SetHavokAssertState@bhkRigidBody@@UEAAX_N@Z
// Adapted bodies: none
#include "bhkRigidBody.h"

#include "../bscore/AutoMemContext.h"

// kHavokMemoryContext, kWrapperMemoryContext: GUESS(low); allocation context numbers from the listing
const std::uint32_t kHavokMemoryContext = 0x30;
const std::uint32_t kWrapperMemoryContext = 0x33;

// Moves the Havok body while its world is locked for writing.
void bhkRigidBody::SetPosition(const hkVector4& a_position)
{
    if (hkpRigidBody* body = GetHavokBody()) {
        WorldLock lock(bhkWorldObject::GetWorld2(), WorldLockMode::kWrite);
        body->setPosition(a_position);
    }
}

// Rotates the Havok body while its world is locked for writing.
void bhkRigidBody::SetRotation(const hkQuaternion& a_rotation)
{
    if (hkpRigidBody* body = GetHavokBody()) {
        WorldLock lock(bhkWorldObject::GetWorld2(), WorldLockMode::kWrite);
        body->setRotation(a_rotation);
    }
}

// Moves and rotates the Havok body while its world is locked for writing.
void bhkRigidBody::SetPositionAndRotation(const hkVector4& a_position, const hkQuaternion& a_rotation)
{
    if (hkpRigidBody* body = GetHavokBody()) {
        WorldLock lock(bhkWorldObject::GetWorld2(), WorldLockMode::kWrite);
        body->setPositionAndRotation(a_position, a_rotation);
    }
}

// Wakes the Havok body and gives it a linear velocity.
void bhkRigidBody::SetLinearVelocity(const hkVector4& a_newVel)
{
    AutoMemContext context(kHavokMemoryContext);
    if (hkpRigidBody* body = GetHavokBody()) {
        WorldLock lock(GetWorld2(), WorldLockMode::kWrite);
        body->WakeAndSetLinearVelocity(a_newVel);
    }
}

// Wakes the Havok body and gives it an angular velocity.
void bhkRigidBody::SetAngularVelocity(const hkVector4& a_newVel)
{
    AutoMemContext context(kHavokMemoryContext);
    if (hkpRigidBody* body = GetHavokBody()) {
        WorldLock lock(GetWorld2(), WorldLockMode::kWrite);
        body->WakeAndSetAngularVelocity(a_newVel);
    }
}

// Wakes the Havok body and applies a linear impulse to it.
void bhkRigidBody::SetLinearImpulse(const hkVector4& a_impulse)
{
    if (hkpRigidBody* body = GetHavokBody()) {
        WorldLock lock(GetWorld2(), WorldLockMode::kWrite);
        body->WakeAndApplyLinearImpulse(a_impulse);
    }
}

// Wakes the Havok body and applies an angular impulse to it.
void bhkRigidBody::SetAngularImpulse(const hkVector4& a_impulse)
{
    if (hkpRigidBody* body = GetHavokBody()) {
        WorldLock lock(GetWorld2(), WorldLockMode::kWrite);
        body->WakeAndApplyAngularImpulse(a_impulse);
    }
}

// guess: tears the wrapper down; releases the attached constraints, then runs the base class's step.
void bhkRigidBody::Unk_30()
{
    AutoMemContext context(kWrapperMemoryContext);
    constraints.Clear();
    bhkEntity::Unk_30();
}

// Switches four Havok asserts on or off; what the single ids check is not known.
void bhkRigidBody::SetHavokAssertState(bool a_enabled)
{
    hkError* error = g_hkError;
    error->SetEnabled(0xF043D534, a_enabled);
    error->SetEnabled(0xF02E32E1, a_enabled);
    error->SetEnabled(0xF02E32E2, a_enabled);
    error->SetEnabled(0xF02132DF, a_enabled);
}
