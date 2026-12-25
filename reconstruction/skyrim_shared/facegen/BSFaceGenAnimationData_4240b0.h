// Source exposure: mixed (sibling sources; community headers; the pinned image listing; the sources the included header names).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenanimationdata.cpp:153
// BSFaceGenAnimationData, BSFaceGenKeyframeMultiple, unk100, values, count, isUpdated, type, unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSFaceGenAnimationData is a partial view up to the values read here
// BSFaceGenAnimationData::CalculateRotationQuaternion, rotation, BSFaceGenKeyframeMultiple::GetQuantity, fX, fZ, fY: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_index, g_identity20cf010, Clamp, a_value, a_min, a_max, LimitAngle, a_angle, kUnsetAngle, kQuarterTurn, kXAngleIndex, kYAngleIndex, kZAngleIndex, unk00, unk000: GUESS(low)
// NiQuaternion: from gamebryo/nimain/NiPoint3_8fcd50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPoint3_8fcd50.h"

// The rotation that turns nothing.
extern const NiQuaternion g_identity20cf010;  // rva: 0x20cf010

// A list of face values with one weight for each.
// Partial view: the base class BSFaceGenKeyframe is left out.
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

// Partial view: the base class NiExtraData is left out.
class BSFaceGenAnimationData
{
public:
    bool CalculateRotationQuaternion(NiQuaternion& rotation) const;  // compared: 0x4240b0

    std::uint64_t unk000[32];          // 000
    BSFaceGenKeyframeMultiple unk100;  // 100
};
static_assert(offsetof(BSFaceGenAnimationData, unk100) == 0x100, "BSFaceGenAnimationData::unk100 offset");
