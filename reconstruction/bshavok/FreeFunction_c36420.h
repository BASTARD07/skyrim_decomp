// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included header; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ComputeSphereVolumeMassProperties, MassPropertiesc36420, volume, mass, centerOfMass, inertiaTensor, a_radius, a_mass, a_result, diagonal: GUESS(low); the public Fallout 4 and New Vegas siblings have the same name for the function
// kPi, kSuccess, kFailure: GUESS(low)
// hkMatrix3_b738f0, SetIdentity, columns, SetZerob738f0, hkVector4, quad: from the included headers, labelled there

#pragma once

#include <cstddef>

#include "hkMatrix3_b738f0.h"

// The volume, mass, centre of mass and inertia of a solid body.
struct MassPropertiesc36420
{
    float            volume;         // 00
    float            mass;           // 04
    hkVector4        centerOfMass;   // 10
    hkMatrix3_b738f0 inertiaTensor;  // 20
};
static_assert(offsetof(MassPropertiesc36420, inertiaTensor) == 0x20, "inertiaTensor offset");

// Fills in the mass properties of a solid sphere. Fails unless both the mass and the radius are positive.
int ComputeSphereVolumeMassProperties(float a_radius, float a_mass, MassPropertiesc36420& a_result);  // compared: 0xc36420
