// Source exposure: mixed (sibling sources; community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenanimationdata.cpp:153
// BSFaceGenAnimationData, BSFaceGenKeyframeMultiple, unk100, values, count, isUpdated, type, unk0C, NiQuaternion, w, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSFaceGenAnimationData::CalculateRotationQuaternion, rotation, BSFaceGenKeyframeMultiple::GetQuantity, NiQuaternion::SetRotationFromEulerXYZ, fX, fZ, fY: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiQuaternion::operator!=, a_index, a_xAngle, a_yAngle, a_zAngle, a_rhs, g_identity20cf010, Clamp, a_value, a_min, a_max, LimitAngle, a_angle, kUnsetAngle, kQuarterTurn, kXAngleIndex, kYAngleIndex, kZAngleIndex, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiQuaternion
{
public:
    // Builds the rotation from three angles.
    void SetRotationFromEulerXYZ(float a_xAngle, float a_zAngle, float a_yAngle);  // callee at 0xef9110, declared only

    // True when any of the four parts differs.
    bool operator!=(const NiQuaternion& a_rhs) const
    {
        return w != a_rhs.w || x != a_rhs.x || y != a_rhs.y || z != a_rhs.z;
    }

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

// The rotation that turns nothing.
extern const NiQuaternion g_identity20cf010;  // rva: 0x20cf010

// A list of face values with one weight for each.
class BSFaceGenKeyframeMultiple
{
public:
    // The weight at an index, or zero when the list is shorter.
    float GetQuantity(std::uint32_t a_index) const
    {
        return a_index < count ? values[a_index] : 0.0f;
    }

    void* unk00;          // 00
    std::uint32_t type;   // 08
    float unk0C;          // 0C
    float* values;        // 10
    std::uint32_t count;  // 18
    bool isUpdated;       // 1C
};
static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "BSFaceGenKeyframeMultiple size");

class BSFaceGenAnimationData
{
public:
    bool CalculateRotationQuaternion(NiQuaternion& rotation) const;  // compared: 0x4240b0

    std::uint64_t unk000[32];          // 000
    BSFaceGenKeyframeMultiple unk100;  // 100
};
static_assert(offsetof(BSFaceGenAnimationData, unk100) == 0x100, "BSFaceGenAnimationData::unk100 offset");
