// Source exposure: mixed (CrashLogger PDB names and layout; sibling body; pinned image listing).
// Code origin: adapted from the FNV sibling decompilation's hkpBoxShape::SetHalfExtents.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-root-includes.json
// 0xb37030 hkpBoxShape::sub_140A58C50
// hkpBoxShape::SetHalfExtents (adapted body): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Adapted bodies: hkpBoxShape::sub_140A58C50, momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/convex/box/hkpboxshape.cpp:176 (SetHalfExtents, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/convex/box/hkpboxshape.cpp:176
#include "hkpBoxShape_b37030.h"
#include <intrin.h>

// Copies the half extents and stores their smallest axis in the w component.
void hkpBoxShape::sub_140A58C50(const hkVector4& a_halfExtents)
{
    // Copy the aligned vector as a whole before updating its fourth component.
    _mm_store_ps(halfExtents.quad, _mm_load_ps(a_halfExtents.quad));
    halfExtents.quad[3] = (halfExtents.quad[0] < halfExtents.quad[1]) ? halfExtents.quad[0] : halfExtents.quad[1];
    halfExtents.quad[3] = (halfExtents.quad[3] > halfExtents.quad[2]) ? halfExtents.quad[2] : halfExtents.quad[3];
}
