// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiCapsuleCapsuleIntersector, NiCapsuleCapsuleIntersector::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiIntersector, NiCapsule, fields: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct NiCapsule
{
    std::uint8_t pad00[0x3C];  // 00
    float radius;              // 3C
};
static_assert(offsetof(NiCapsule, radius) == 0x3C, "radius offset");

class NiIntersector
{
public:
    NiIntersector(float maxTime, float arg2, float arg3, std::uint32_t arg4);  // external
    virtual ~NiIntersector() = default;

    std::uint8_t pad08[0x38];  // 08
};
static_assert(sizeof(NiIntersector) == 0x40, "NiIntersector size");

class NiCapsuleCapsuleIntersector : public NiIntersector
{
public:
    NiCapsuleCapsuleIntersector(
        const NiCapsule& capsule0,
        const NiCapsule& capsule1,
        float maxTime,
        float arg2,
        float arg3,
        std::uint32_t arg4);  // compared: 0xf45b20

    const NiCapsule* capsule0;  // 40
    const NiCapsule* capsule1;  // 48
    float invSumRadiusSq;       // 50
    float param54;              // 54
    float param58;              // 58
};
static_assert(offsetof(NiCapsuleCapsuleIntersector, capsule0) == 0x40, "capsule0 offset");
static_assert(offsetof(NiCapsuleCapsuleIntersector, invSumRadiusSq) == 0x50, "invSumRadiusSq offset");
static_assert(offsetof(NiCapsuleCapsuleIntersector, param58) == 0x58, "param58 offset");
