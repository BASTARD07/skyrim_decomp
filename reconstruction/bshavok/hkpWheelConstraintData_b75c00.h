// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWheelConstraintData, IsValid, atoms, suspensionBase, suspensionLimit, steering: from hkpWheelConstraintData_b75170.h, labelled there
// hkRotation, transformA, transformB, rotationA, rotationB, min, max: from hkpConstraintData_b4f760.h, labelled there
// PlainVector_b75c00, quad, SteeringFrame_b75c00, rotation, translation, IsOk, a_tolerance, a_rotation, g_noTranslation19ba670, kTolerance, frameA, frameB: GUESS(low)
#pragma once

#include "hkpWheelConstraintData_b75170.h"

// Four floats that are copied as plain data; hkVector4 has a copy function of its own.
struct PlainVector_b75c00
{
    __m128 quad;  // 00
};

extern const PlainVector_b75c00 g_noTranslation19ba670;  // external: 0x19ba670, four zeros

// A transform made of a rotation only.
struct SteeringFrame_b75c00
{
    explicit SteeringFrame_b75c00(const hkRotation& a_rotation) :
        rotation(a_rotation),
        translation(g_noTranslation19ba670)
    {}

    // The same function as hkTransform::IsOk.
    hkBool IsOk(float a_tolerance) const;  // callee at 0xaa4010

    hkRotation         rotation;     // 00
    PlainVector_b75c00 translation;  // 30
};
