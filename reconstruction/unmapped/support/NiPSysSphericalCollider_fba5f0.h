// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: NiPSysSphericalCollider_fba5f0::Resolve.
// velocity, hit, delta, radiusSquared, radialDifference, inside, travelTime, speedSquared, nearest, missSquared, next: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// NiPSysSphericalCollider_fba5f0::Resolve, Dot, m_fRadiusSq, m_kPosition, m_kCollisionPoint, m_fCollisionTime, m_pkParticleInfo, m_kVelocity, fInitialTime, fCollisionTime, pkData, usCurParticle, arPosition: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// x, y, z, pt, fScalar: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// NiPSysSphericalCollider_fba5f0: STANDIN GUESS(low); partial view of NiPSysSphericalCollider (gamebryo/niparticle/NiPSysSphericalCollider_fba260.h): what the code uses
// NiPSysCollider_fba5f0: STANDIN GUESS(low); partial view of NiPSysCollider (gamebryo/niparticle/NiPSysCollider.h): what the code uses
// NiRefObject_fba5f0: STANDIN GUESS(low); partial view of NiRefObject (declarations/NiRefObject.h): what the code uses
// NiPSysData_fba5f0: STANDIN GUESS(low); partial view of NiPSysData (gamebryo/niparticle/NiPSysData_f14c40.h): what the code uses
// NiPoint3_fba5f0: STANDIN GUESS(low); partial view of NiPoint3 (gamebryo/nimain/NiPoint3.h): what the code uses
// NiParticleInfo_fba5f0: STANDIN GUESS(low); partial view of NiParticleInfo (gamebryo/niparticle/NiPSysData_fab280.h): what the code uses
// halfChord: GUESS(low)
// unk08, unk0C, unk00, unk10, unk30, unk40, Unk_00, Unk_01: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cmath>
#include <cstdint>

// Partial view of NiPoint3: x, y and z.
struct NiPoint3_fba5f0
{
    // Copies the three components of another point.
    NiPoint3_fba5f0(const NiPoint3_fba5f0& pt)
    {
        x = pt.x;
        y = pt.y;
        z = pt.z;
    }
    // Replaces the three components with those of another point.
    NiPoint3_fba5f0& operator=(const NiPoint3_fba5f0& pt)
    {
        x = pt.x;
        y = pt.y;
        z = pt.z;
        return *this;
    }
    // Gives the dot product with another point.
    float Dot(const NiPoint3_fba5f0& pt) const
    {
        return x * pt.x + y * pt.y + z * pt.z;
    }
    // Adds another point to this one.
    NiPoint3_fba5f0& operator+=(const NiPoint3_fba5f0& pt)
    {
        x += pt.x;
        y += pt.y;
        z += pt.z;
        return *this;
    }
    // Subtracts another point from this one.
    NiPoint3_fba5f0& operator-=(const NiPoint3_fba5f0& pt)
    {
        x -= pt.x;
        y -= pt.y;
        z -= pt.z;
        return *this;
    }
    // Multiplies every component by a number.
    NiPoint3_fba5f0& operator*=(float fScalar)
    {
        x *= fScalar;
        y *= fScalar;
        z *= fScalar;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_fba5f0) == 0xC, "NiPoint3_fba5f0 size");

// Partial view of NiRefObject: its first two virtual functions and its size.
class NiRefObject_fba5f0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(NiRefObject_fba5f0) == 0x10, "NiRefObject_fba5f0 size");

// Partial view of NiParticleInfo: m_kVelocity; the unknown members only keep the places.
struct NiParticleInfo_fba5f0
{
    NiPoint3_fba5f0 m_kVelocity;  // 00
    std::uint32_t   unk0C[5];     // 0C
};
static_assert(sizeof(NiParticleInfo_fba5f0) == 0x20, "NiParticleInfo_fba5f0 size");

// Partial view of NiPSysData: m_pkParticleInfo; the unknown members only keep the places.
struct NiPSysData_fba5f0
{
    std::uint64_t          unk00[18];         // 00
    NiParticleInfo_fba5f0* m_pkParticleInfo;  // 90
};

// Partial view of NiPSysCollider: m_kCollisionPoint and m_fCollisionTime; the unknown members only keep the places.
class NiPSysCollider_fba5f0 : public NiRefObject_fba5f0
{
public:
    virtual NiPSysCollider_fba5f0* Resolve(float fInitialTime, float& fCollisionTime, NiPSysData_fba5f0* pkData, std::uint16_t usCurParticle, const NiPoint3_fba5f0& arPosition);  // 02, callee at 0xfc1ef0, declared only

    std::uint64_t   unk10[2];           // 10
    NiPoint3_fba5f0 m_kCollisionPoint;  // 20
    float           m_fCollisionTime;   // 2C
    std::uint64_t   unk30[2];           // 30
};
static_assert(sizeof(NiPSysCollider_fba5f0) == 0x40, "NiPSysCollider_fba5f0 size");

// Partial view of NiPSysSphericalCollider: m_fRadiusSq and m_kPosition; the unknown members only keep the places.
class NiPSysSphericalCollider_fba5f0 : public NiPSysCollider_fba5f0
{
public:
    virtual NiPSysCollider_fba5f0* Resolve(float fInitialTime, float& fCollisionTime, NiPSysData_fba5f0* pkData, std::uint16_t usCurParticle, const NiPoint3_fba5f0& arPosition);  // 02

    std::uint64_t   unk40[2];     // 40
    float           m_fRadiusSq;  // 50
    NiPoint3_fba5f0 m_kPosition;  // 54
};
