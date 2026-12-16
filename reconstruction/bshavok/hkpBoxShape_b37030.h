// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; sibling body).
// Code origin: shape layout from community declarations and the pinned image. The vector uses the shared declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBoxShape, hkpBoxShape::~hkpBoxShape, hkpBoxShape::halfExtents, hkpShape, hkpSphereRepShape, hkpConvexShape, hkpConvexShape::radius, hkpShape::userData, hkpShape::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpBoxShape::sub_140A58C50: CRASHLOGGER_PDB(59818@2026.10.24)
// a_halfExtents: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/convex/box/hkpboxshape.cpp:176
#pragma once

#include <cstdint>
#include <cstddef>
#include "hkReferencedObject.h"
#include "bshavok/hkVector4.h"

class bhkShape;
class hkpShape : public hkReferencedObject
{
public:
    bhkShape* userData;
    std::uint32_t type;
};
static_assert(sizeof(hkpShape) == 0x20, "shape size");

class hkpSphereRepShape : public hkpShape
{
};
class hkpConvexShape : public hkpSphereRepShape
{
public:
    float radius;
};
static_assert(sizeof(hkpConvexShape) == 0x28, "convex shape size");

class hkpBoxShape : public hkpConvexShape
{
public:
    ~hkpBoxShape() override;
    void sub_140A58C50(const hkVector4& a_halfExtents);  // compared: 0xb37030

    hkVector4 halfExtents;      // 30
};
static_assert(sizeof(hkpBoxShape) == 0x40, "hkpBoxShape size");
static_assert(offsetof(hkpBoxShape, halfExtents) == 0x30, "hkpBoxShape::halfExtents offset");
