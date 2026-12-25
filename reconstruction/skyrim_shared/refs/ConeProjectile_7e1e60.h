// Source exposure: mixed (the pinned image listing; community headers; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; the shape constructor follows a merged unit, see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: bhkSphereShape::bhkSphereShape follows the box constructor of the merged unit bshavok/bhkBoxShape_2f7b70.cpp.
// A Fallout 4 counterpart exists in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_7_o2.cpp; it was not opened and nothing was taken from it.
// bhkSphereShape: EXE_RTTI STANDIN; as in the merged unit bshavok/bhkCapsuleShape_1088490.h
// GetCollisionShape, coneAngleTangent, initialCollisionSphereRadius, origin, collisionShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); 8 bytes further on in this build
// ConeProjectile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// NiRefObject::IncRefCount, NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of NiRefObject there
// bhkSerializable::Unk_2E, bhkSerializable::Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// bhkSphereShapeCinfo, radius, objectCount: GUESS(low); named like those of the merged unit bshavok/bhkBoxShape_2f7b70.h
// kHavokScale, havokRadius, a_radius, unk00, unk000, unk1FC: GUESS(low)
// bhkShape, bhkConvexShape, BuildShapeWrapper, bhkCinfo, NiPointer: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkBoxShape_2f7b70.h"
#include "unmapped/support/NiPointer.h"

// Havok units in one game unit.
constexpr float kHavokScale = 0.0142875f;

// The values a sphere shape is built from.
struct bhkSphereShapeCinfo : bhkCinfo
{
    // Takes the radius in Havok units.
    explicit bhkSphereShapeCinfo(float a_radius) : unk00(0), radius(a_radius) {}

    std::uint32_t unk00;   // 00
    float         radius;  // 04
};

// A sphere.
class bhkSphereShape : public bhkConvexShape
{
public:
    // Builds a sphere with a radius given in game units.
    explicit bhkSphereShape(float a_radius)
    {
        ++objectCount;
        const float         havokRadius = a_radius * kHavokScale;
        bhkSphereShapeCinfo cinfo(havokRadius);
        BuildShapeWrapper(this, cinfo);
    }

    void      Unk_2E(bhkCinfo* a_cinfo) override;  // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;    // 2F

    // Adds one user.
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));
    }

    // Drops one user and deletes the shape with the last one.
    void DecRefCount()
    {
        // the count is shared across threads
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)) == 0) {
            DeleteThis();
        }
    }

    static std::uint32_t objectCount;
};

// Partial view of a projectile that spreads like a cone.
class ConeProjectile
{
public:
    bhkShape* GetCollisionShape();  // compared: 0x7e1e60

    std::uint64_t       unk000[61];                    // 000
    float               coneAngleTangent;              // 1E8
    float               initialCollisionSphereRadius;  // 1EC
    float               origin[3];                     // 1F0
    std::uint32_t       unk1FC;                        // 1FC
    NiPointer<bhkSphereShape> collisionShape;          // 200
};
static_assert(offsetof(ConeProjectile, initialCollisionSphereRadius) == 0x1EC, "ConeProjectile::initialCollisionSphereRadius offset");
static_assert(offsetof(ConeProjectile, collisionShape) == 0x200, "ConeProjectile::collisionShape offset");
