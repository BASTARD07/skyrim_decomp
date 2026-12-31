// Source exposure: mixed (the pinned image listing and its reflection data; through the included headers, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the motion state comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProjectedBody_10a2960, Initialize, linearStep, angularStep, centerOfMass, rotation, unk40, unk70, body, isMovable, a_body, a_deltaTime, kUnset: GUESS(low)
// hkpEntity_10a2960: STANDIN GUESS(low); hkpEntity by the offsets of its motion, whose merged declarations leave out the members used here
// motionState, inertiaAndMassInv, linearVelocity, angularVelocity: OBSERVED; names and offsets from the image's reflection data of hkpMotion
// hkMotionState, hkVector4: declared and labelled in the included headers
// hkMatrix3, col0, col1, col2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// GetInverseMass, IsPositive, a_value, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bshavok/hkMotionState_b4f6a0.h"

struct hkMatrix3
{
    hkVector4 col0;  // 00
    hkVector4 col1;  // 10
    hkVector4 col2;  // 20
};

class hkpEntity_10a2960
{
public:
    std::uint8_t  unk000[0x170];      // 000
    hkMotionState motionState;        // 170
    hkVector4     inertiaAndMassInv;  // 220, the last lane is the inverse mass
    hkVector4     linearVelocity;     // 230
    hkVector4     angularVelocity;    // 240
};
static_assert(offsetof(hkpEntity_10a2960, motionState) == 0x170, "motionState offset");
static_assert(offsetof(hkpEntity_10a2960, inertiaAndMassInv) == 0x220, "inertiaAndMassInv offset");

// What a step needs to know of a body while it moves it out of others.
struct ProjectedBody_10a2960
{
    void Initialize(const hkpEntity_10a2960* a_body, float a_deltaTime);  // compared: 0x10a2960

    hkVector4                linearStep;    // 00
    hkVector4                angularStep;   // 10
    hkVector4                centerOfMass;  // 20
    hkVector4                rotation;      // 30
    hkMatrix3                unk40;         // 40
    std::int32_t             unk70;         // 70
    const hkpEntity_10a2960* body;          // 78
    hkBool                   isMovable;     // 80
};
static_assert(offsetof(ProjectedBody_10a2960, isMovable) == 0x80, "isMovable offset");
static_assert(sizeof(ProjectedBody_10a2960) == 0x90, "ProjectedBody_10a2960 size");
