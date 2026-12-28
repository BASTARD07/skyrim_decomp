// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkArrayOps.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4, quad, hkpSurfaceConstraintInfo, plane, velocity, staticFriction, extraUpStaticFriction, extraDownStaticFriction, dynamicFriction, priority: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddUprightSurface, a_other, a_limit, a_up, a_index, a_surfaces: GUESS(low)
// hkArrayOps, ReserveOne: from bshavok/hkArrayOps.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkArrayOps.h"

// Four floats in one register. The merged views of hkVector4 hand the vector back from an assignment; here an assignment gives nothing back.
struct hkVector4
{
    // Leaves the lanes unset.
    hkVector4() {}
    // Takes over the four lanes.
    hkVector4(const hkVector4& a_other) : quad(a_other.quad) {}
    // Takes over the four lanes and gives nothing back.
    void operator=(const hkVector4& a_other) { quad = a_other.quad; }

    __m128 quad;  // 00
};

// A surface that a character touches.
struct hkpSurfaceConstraintInfo
{
    hkVector4    plane;                    // 00
    hkVector4    velocity;                 // 10
    float        staticFriction;           // 20
    float        extraUpStaticFriction;    // 24
    float        extraDownStaticFriction;  // 28
    float        dynamicFriction;          // 2C
    std::int32_t priority;                 // 30
};
static_assert(sizeof(hkpSurfaceConstraintInfo) == 0x40, "hkpSurfaceConstraintInfo size");

bool AddUprightSurface(float a_limit, const hkVector4& a_up, std::int32_t a_index, hkArray<hkpSurfaceConstraintInfo>& a_surfaces);
