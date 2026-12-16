// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the pinned image listing and PDB layout only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xb3a8f0 hkpSphereShape::ctor
// Adapted bodies: none
#include "hkpSphereShape.h"

// Constructs a sphere shape with the given radius.
hkpSphereShape::hkpSphereShape(float a_radius)
    : hkpConvexShape(1, a_radius)
{
}
