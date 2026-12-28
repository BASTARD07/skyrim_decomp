// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; sibling symbol map).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x109bb50 bhkCharRigidBodyController::RotateImpl
// CI hash: 0x109bb50 ?RotateImpl@bhkCharRigidBodyController@@UEAAXAEBUhkTransform_109bb50@@@Z
// frameTime, world, current, from, to, inverse, turn, velocity, angle, axis, speed, speedSquared, maxSpeed, guard, kSmallestAngle: GUESS(low)
// Adapted bodies: none
#include "bhkCharRigidBodyController_109bb50.h"

namespace
{
// A smaller turn, in radians, needs no velocity.
constexpr float kSmallestAngle = 0.001f;
}

// Turns the character to the rotation of a_transform. The body gets the angular velocity that takes it there in one frame;
// when it is not simulated, or that would be too fast for it, the transform is set at once.
void bhkCharRigidBodyController::RotateImpl(const hkTransform_109bb50& a_transform)
{
    const float             frameTime = g_rotateFrameTime_109bb50;
    const bhkWorld_109bb50* world = GetWorldImpl();
    if (frameTime > 0.0f && world && !IsSimulationOff()) {
        hkTransform_109bb50 current;
        GetTransformImpl(current);
        const hkQuaternion_109bb50 from(current.rotation);
        const hkQuaternion_109bb50 to(a_transform.rotation);

        hkQuaternion_109bb50 inverse;
        inverse.SetInverse(from);
        hkQuaternion_109bb50 turn;
        turn.SetProduct(to, inverse);
        turn.Normalize();

        hkVector4_109bb50 velocity;
        velocity.quad = g_zeroVector_109bb50;
        const float angle = turn.GetAngle();
        if (angle > kSmallestAngle) {
            hkVector4_109bb50 axis;
            turn.GetAxis(axis);
            const float speed = angle / frameTime;
            velocity.quad = _mm_mul_ps(_mm_set1_ps(speed), axis.quad);  // scales all lanes at once
        }

        float speedSquared;
        _mm_store_ss(&speedSquared, Dot3_109bb50(velocity.quad, velocity.quad));  // the first lane as a scalar
        const float maxSpeed = GetMaxAngularVelocity();
        if (!(speedSquared > maxSpeed * maxSpeed)) {
            WorldWriteLockGuard_109bb50 guard(*world);
            charRigidBody.referencedObject->SetAngularVelocity(velocity);
            return;
        }
    }
    SetTransformImpl(a_transform);
}
