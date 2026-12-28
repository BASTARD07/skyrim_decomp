// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; sibling symbol map; merged units; FNV and Fallout 3 sibling similarities reported by the origin check, neither file opened; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x109ab10 bhkCharRigidBodyController::SetPositionImpl
// CI hash: 0x109ab10 ?SetPositionImpl@bhkCharRigidBodyController@@UEAAXAEBUhkVector4@@_N1@Z
// Adapted bodies: none here; see the header
// lock, offset, position, velocity, timeStep, world, centerOffset, rotation, massCenter, currentMassCenter, perSecond: GUESS(low)
#include "bhkCharRigidBodyController_109ab10.h"

// Moves the character's body to a position, either at once or by the velocity that takes it there within one
// physics step. The world of the body is locked in the meantime; as in the original, a missing body is not noticed.
void bhkCharRigidBodyController::SetPositionImpl(const hkVector4& a_position, bool a_applyCenterOffset, bool a_moveByVelocity)
{
    WorldLock lock(GetRigidBody()->world, WorldLockMode::kWrite);

    __m128 offset = _mm_load_ps(g_zeroVector19ba670.quad);  // starts as the zero vector
    if (a_applyCenterOffset) {
        VectorTransforms::TransformDirection_aa7180(&offset, &GetRigidBody()->motion.motionState.transform.basis, &kCenterOffset);
    }

    hkVector4 position;
    _mm_store_ps(position.quad, _mm_add_ps(_mm_loadu_ps(a_position.quad), offset));  // all four floats at once
    hkVector4 velocity;
    CopyVector(velocity, g_zeroVector19ba670);  // the body rests unless it is moved by velocity

    if (!IsSamePoint(position, GetRigidBody()->motion.motionState.transform.origin)) {
        const float     timeStep = g_physicsTimeStep20d1748;
        const bhkWorld* world = GetWorldImpl();
        if (a_moveByVelocity && timeStep > 0.0f && world && !IsNotSimulated()) {
            const hkVector4&    centerOffset = charRigidBody.GetCenterOfMassLocal();
            const hkQuaternion& rotation = GetRigidBody()->motion.motionState.rotation1;
            const __m128        massCenter = _mm_add_ps(RotateVector(rotation, centerOffset), _mm_load_ps(position.quad));  // where the centre of mass has to go
            const hkVector4&    currentMassCenter = GetRigidBody()->motion.motionState.centerOfMass1;
            const __m128        perSecond = _mm_set1_ps(1.0f / timeStep);  // the same factor in every lane
            _mm_store_ps(velocity.quad, _mm_mul_ps(_mm_sub_ps(massCenter, _mm_load_ps(currentMassCenter.quad)), perSecond));  // the whole way in one step
        } else {
            charRigidBody.SetPosition(position);
        }
    }

    if (charRigidBody.GetCharacterBody()) {
        charRigidBody.GetCharacterBody()->SetLinearVelocity(velocity, stepInfo.deltaTime);
    }
}
