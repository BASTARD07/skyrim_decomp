// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiCapsuleSphereIntersector, NiCapsuleSphereIntersector::NiCapsuleSphereIntersector: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it ctor
// NiIntersector, NiCapsuleBV, NiSphereBV, VFunc00: GUESS(low)
// unk00, unk08, radius, capsule, sphere, invRadiusSqr, lastTime: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct NiCapsuleBV
{
    std::uint8_t unk00[0x3C];  // 00
    float        radius;       // 3C
};
static_assert(offsetof(NiCapsuleBV, radius) == 0x3C, "NiCapsuleBV::radius offset");

struct NiSphereBV
{
    std::uint8_t unk00[0x14];  // 00
    float        radius;       // 14
};
static_assert(offsetof(NiSphereBV, radius) == 0x14, "NiSphereBV::radius offset");

class NiIntersector
{
public:
    NiIntersector(float a_maxTime, float a_derivError, float a_derivTime, std::uint32_t a_flags);  // external
    virtual void VFunc00();  // 00

    std::uint8_t unk08[0x38];  // 08
};
static_assert(sizeof(NiIntersector) == 0x40, "NiIntersector size");

class NiCapsuleSphereIntersector : public NiIntersector
{
public:
    NiCapsuleSphereIntersector(
        const NiCapsuleBV& a_capsule,
        const NiSphereBV&  a_sphere,
        float              a_maxTime,
        float              a_derivError,
        float              a_derivTime,
        std::uint32_t      a_flags);  // compared: 0xf45fe0

    const NiCapsuleBV* capsule;       // 40
    const NiSphereBV*  sphere;        // 48
    float              invRadiusSqr;  // 50
    float              lastTime;      // 54
};
static_assert(offsetof(NiCapsuleSphereIntersector, capsule) == 0x40, "capsule offset");
static_assert(offsetof(NiCapsuleSphereIntersector, sphere) == 0x48, "sphere offset");
static_assert(offsetof(NiCapsuleSphereIntersector, invRadiusSqr) == 0x50, "invRadiusSqr offset");
static_assert(offsetof(NiCapsuleSphereIntersector, lastTime) == 0x54, "lastTime offset");
