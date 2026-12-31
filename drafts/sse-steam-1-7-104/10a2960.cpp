// Near miss: 10.6% | other
// Source exposure: mixed (the pinned image listing and its reflection data; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the motion state comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10a2960 ProjectedBody_10a2960::Initialize
// Adapted bodies: none.
#include "include/10a2960/ProjectedBody_10a2960.h"

// Takes over the state of a body. The velocities become the way the body goes in one step.
void ProjectedBody_10a2960::Initialize(const hkpEntity_10a2960* a_body, float a_deltaTime)
{
    static const hkMatrix3 kUnset;

    body = a_body;
    float inverseMass;
    _mm_store_ss(&inverseMass, _mm_load_ss(&a_body->inertiaAndMassInv.quad.m128_f32[3]));
    isMovable = inverseMass > 0.0f;
    unk70 = 0;
    unk40 = kUnset;
    centerOfMass = a_body->motionState.sweptTransform.centerOfMass1;
    rotation = a_body->motionState.sweptTransform.rotation1;
    linearStep = a_body->linearVelocity;
    angularStep = a_body->angularVelocity;
    const __m128 step = _mm_set1_ps(a_deltaTime);
    linearStep.quad = _mm_mul_ps(step, linearStep.quad);
    angularStep.quad = _mm_mul_ps(step, angularStep.quad);
}
