// Source exposure: mixed (the pinned image listing; CrashLogger PDB hints).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// FlameProjectile, sub_14074FE30: CRASHLOGGER_PDB(59818@2026.10.24); placeholder name only, class kept
// NiPoint3, hkVector4, bhkSimpleShapePhantom, shapePhantom, SetPosition: GUESS(low); the member
// offset, the four-float vector and the callee prototype are read from the listing.
#pragma once

#include <cstdint>
#include <cstddef>

// The three-float position the body reads through its reference argument.
struct NiPoint3
{
    float x, y, z;
};

// The four-float Havok vector the body builds in a stack local before the call; w is zeroed.
struct hkVector4
{
    float x, y, z, w;
};

// The collision object the projectile moves; only the call the body makes is declared here.
class bhkSimpleShapePhantom
{
public:
    void SetPosition(const hkVector4& a_pos);
};

// Minimal view of the base: the body reaches the shape phantom at 0xE8.
class Projectile
{
public:
    std::uint8_t unk00[0xE8];
    bhkSimpleShapePhantom* shapePhantom;  // E8
};
static_assert(offsetof(Projectile, shapePhantom) == 0xE8, "shape phantom offset");

class FlameProjectile : public Projectile
{
public:
    void sub_14074FE30(const NiPoint3& a_pos);  // 0x7fe2f0
};
