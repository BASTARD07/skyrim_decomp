// Source exposure: mixed (the pinned image listing; community headers; sibling sources; sibling symbol map).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: bhkSphereShape::GetRadius follows bhkConvexShape::GetRadius of the merged unit bshavok/bhkCharacterController.h.
// bhkSphereShape: EXE_RTTI STANDIN; as in the merged unit bshavok/bhkCapsuleShape_1088490.h
// Projectile, BGSProjectile, BGSProjectileData, Setting, bhkRefObject, hkReferencedObject, hkpConvexShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetCollisionShape, hkpConvexShape::radius, referencedObject, Setting::data, Setting::name, Setting::Unk_01, OBJ_REFR::objectReference, BGSProjectile::data, coneSpread, collisionRadius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRadius, hkConvexShapeCinfo, fDefaultRadiusSC: SYMBOLS(tesv-2013-map); as in the merged unit bshavok/bhkCharacterController.h
// fMostCommonRadius1S, fMostCommonRadius2S, fMostCommonRadius3S, spPreCachedShape1S, spPreCachedShape2S, spPreCachedShape3S, spAtLargeCachedShapeS: SYMBOLS(fo4-pdb); as the comments of the sibling file cited in the .cpp give them
// GetBaseProjectile, kHavokScale, a_radius, a_arg2, a_size, convex, unk000, unk08, unk10, unk18, unk20, BGSProjectileData::unk00, BGSProjectile::unk00: GUESS(low)
// NiRefObject, NiPointer: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

// Havok units in one game unit.
constexpr float kHavokScale = 0.0142875f;

// What a convex shape is built from.
struct hkConvexShapeCinfo
{
    static float fDefaultRadiusSC;  // data at 0x33378e4
};

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();  // 00

    std::uint64_t unk08;  // 08
};

// Partial view of a Havok shape with a rounded surface.
class hkpConvexShape : public hkReferencedObject
{
public:
    std::uint64_t unk10[2];  // 10
    float         radius;    // 20
};
static_assert(offsetof(hkpConvexShape, radius) == 0x20, "hkpConvexShape::radius offset");

// The game's holder of a Havok object.
class bhkRefObject : public NiRefObject
{
public:
    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject::referencedObject offset");

// The game's holder of a Havok sphere.
class bhkSphereShape : public bhkRefObject
{
public:
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    bhkSphereShape(float a_radius, bool a_arg2);  // callee at 0x804730

    // The radius of the Havok shape, or the default one when there is no Havok shape.
    float GetRadius() const
    {
        const hkpConvexShape* const convex = static_cast<const hkpConvexShape*>(referencedObject);
        return convex ? convex->radius : hkConvexShapeCinfo::fDefaultRadiusSC;
    }

    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};
static_assert(sizeof(bhkSphereShape) == 0x28, "bhkSphereShape size");

// A value that a settings file can change.
class Setting
{
public:
    virtual ~Setting();     // 00
    virtual bool Unk_01();  // 01

    float       data;  // 08
    const char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

// The radii that many projectiles have, and the shapes made for them.
extern Setting                   fMostCommonRadius1S;    // data at 0x20b9488
extern Setting                   fMostCommonRadius2S;    // data at 0x20b94a0
extern Setting                   fMostCommonRadius3S;    // data at 0x20b94b8
extern NiPointer<bhkSphereShape> spPreCachedShape1S;     // data at 0x3252988
extern NiPointer<bhkSphereShape> spPreCachedShape2S;     // data at 0x3252990
extern NiPointer<bhkSphereShape> spPreCachedShape3S;     // data at 0x3252998
extern NiPointer<bhkSphereShape> spAtLargeCachedShapeS;  // data at 0x32529a0

// Partial view of the settings of a kind of projectile.
struct BGSProjectileData
{
    std::uint32_t unk00[26];        // 00
    float         coneSpread;       // 68
    float         collisionRadius;  // 6C
};
static_assert(offsetof(BGSProjectileData, collisionRadius) == 0x6C, "BGSProjectileData::collisionRadius offset");

// Partial view of a kind of projectile.
class BGSProjectile
{
public:
    std::uint64_t     unk00[16];  // 00
    BGSProjectileData data;       // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

// Partial view of a projectile.
class Projectile
{
public:
    bhkSphereShape* GetCollisionShape();  // compared: 0x7ff6a0

    // The kind of projectile this one is.
    BGSProjectile* GetBaseProjectile() const { return objectReference; }

    std::uint64_t  unk000[8];        // 00
    BGSProjectile* objectReference;  // 40
};
static_assert(offsetof(Projectile, objectReference) == 0x40, "Projectile::objectReference offset");
