// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb985e0 hkpCharacterRigidBody::hkpCharacterRigidBody
// CI hash: 0xb985e0 ??0hkpCharacterRigidBody@@QEAA@AEBVhkpCharacterRigidBodyCinfo@@@Z
// kMotionCharacter, kQualityCharacter, kDebugColorKey, settings, inertiaInv: GUESS(low)
// Adapted bodies: none
#include "hkpCharacterRigidBody_b985e0.h"

#include <cmath>

namespace
{
    constexpr std::int8_t   kMotionCharacter = 7;
    constexpr std::int8_t   kQualityCharacter = 8;    // guess: the quality for characters
    constexpr std::uint32_t kDebugColorKey = 0x1130;  // guess: the key under which a body keeps the colour it is shown in
}

// Makes the body of the character, which does not turn when it is pushed, and listens to it.
hkpCharacterRigidBody::hkpCharacterRigidBody(const hkpCharacterRigidBodyCinfo& a_info)
{
    HavokBodySettings settings;
    settings.mass = a_info.mass;
    settings.friction = a_info.friction;
    settings.shape = a_info.shape;
    settings.collisionFilterInfo = a_info.collisionFilterInfo;
    settings.position = a_info.position;
    settings.rotation = a_info.rotation;
    settings.restitution = 0.0f;
    settings.maxLinearVelocity = a_info.maxLinearVelocity;
    settings.allowedPenetrationDepth = a_info.allowedPenetrationDepth;
    settings.motionType = kMotionCharacter;
    settings.collisionQuality = kQualityCharacter;
    character = new hkpRigidBody(settings);

    // Without an inverse inertia no impulse can turn the body.
    Matrix3 inertiaInv;
    inertiaInv.SetZero();
    SetInertiaInvLocal(character, inertiaInv);
    SetProperty(character, kDebugColorKey, a_info.vdbColor);

    up = a_info.up;
    maxSlopeCosine = std::cos(a_info.maxSlope);
    supportDistance = a_info.supportDistance;
    hardSupportDistance = a_info.hardSupportDistance;
    maxSpeedForSimplexSolver = a_info.maxSpeedForSimplexSolver;
    unweldingHeightOffsetFactor = a_info.unweldingHeightOffsetFactor;
    acceleration.quad = _mm_setzero_ps();  // clears all lanes at once
    maxForce = a_info.maxForce;
    AddEntityListener(character, this);
    listener = nullptr;
}
