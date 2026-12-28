// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h and hkQuaternion_ad7100.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbFootIkDriver: EXE_RTTI STANDIN; only what these functions need is declared
// LegData, position, normal, unk20, unk28, unk2C, GetBlendedValue, legs, groundRotation: GUESS(low); offsets and sizes are from the listing
// AlignToGround, FindGroundNormal, FitDirection, Average, LimitNormal, FitNormalToLegs, FitPlane, hkbFootIkGains_ad4a90, groundRotationShare, hkbRaycastInterface: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkQuaternion_ad7100.h"
#include "hkpCdBody_b3fce0.h"

class hkbContext;
class hkbGeneratorOutput;
class hkbRaycastInterface;
struct hkQsTransform;

// What the driver keeps for one leg.
struct LegData
{
    hkVector4    position;    // 00
    hkVector4    normal;      // 10; of the ground under the foot
    std::uint8_t unk20[0x8];  // 20
    float        unk28;       // 28
    std::uint8_t unk2C[0x4];  // 2C
};

// How fast the parts of the body follow the ground.
struct hkbFootIkGains_ad4a90
{
    float unk00[8];             // 00
    float groundRotationShare;  // 20
};

class hkbFootIkDriver : public hkReferencedObject
{
public:
    float GetBlendedValue(float a_weight) const;

    // Turns the model so that its up axis follows the ground under the feet.
    void AlignToGround(const hkbContext& a_context, hkbRaycastInterface* a_raycast, hkbGeneratorOutput& a_output, const hkbFootIkGains_ad4a90& a_gains);  // compared: 0xad4a90
    // The normal of the ground as the legs see it; the model's up axis when they give none.
    void FindGroundNormal(const hkbContext& a_context, const hkQsTransform& a_worldFromModel, hkbRaycastInterface* a_raycast, hkVector4& a_normal);  // compared: 0xad4da0
    // Fits a line to points in the plane of two axes and gives its direction; false when the points do not give one.
    bool FitDirection(const hkVector4* a_points, std::int32_t a_numPoints, const hkVector4& a_forward, const hkVector4& a_up, hkVector4& a_direction);  // compared: 0xad68f0

    void Average(const hkVector4* a_points, std::int32_t a_numPoints, hkVector4& a_average);  // callee at 0xad6ba0; merged in Ownerad6ba0_ad6ba0.h with a placeholder owner
    void LimitNormal(const hkbContext& a_context, const hkQsTransform& a_worldFromModel, hkVector4& a_normal);  // callee at 0xad5ac0
    void FitNormalToLegs(const hkVector4* a_positions, std::int32_t a_numLegs, const hkbContext& a_context, const hkQsTransform& a_worldFromModel, hkbRaycastInterface* a_raycast, hkVector4& a_normal);  // callee at 0xad5030
    bool FitPlane(const hkVector4* a_positions, std::int32_t a_numLegs, hkbRaycastInterface* a_raycast, hkVector4& a_normal);  // callee at 0xad6220

    hkArray<LegData>     legs;            // 10
    std::uint8_t         unk20[0x10];     // 20
    hkQuaternion         groundRotation;  // 30; the rotation that took the up axis to the ground's normal last
};
