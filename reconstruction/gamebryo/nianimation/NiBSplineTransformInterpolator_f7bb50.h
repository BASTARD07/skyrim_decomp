// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; through the included headers, code and names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the handle members follow the merged NiBSplineTransformInterpolator_f7b320 unit.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Declared again here: the merged NiBSplineTransformInterpolator headers have neither of these setters.
// NiBSplineTransformInterpolator: STANDIN EXE_RTTI; partial declaration
// Functionf7bb50, Functionf7bb70, value, translationHandle, rotationHandle, scaleHandle, kInvalidHandle, a_rotation, a_scale, pose: GUESS(low)
// NiBSplineInterpolator, NiQuaternion, NiQuatTransform: from gamebryo/nianimation/NiBSplineInterpolator_f977d0.h and NiQuatTransform_f60100.h, labelled there.
#pragma once

#include "gamebryo/nianimation/NiBSplineInterpolator_f977d0.h"
#include "gamebryo/nianimation/NiQuatTransform_f60100.h"

// The handle of a channel without control points.
constexpr std::uint32_t kInvalidHandle = 0xFFFF;

class NiBSplineTransformInterpolator : public NiBSplineInterpolator
{
public:
    void Functionf7bb50(const NiQuaternion& a_rotation);  // compared: 0xf7bb50
    void Functionf7bb70(float a_scale);                   // compared: 0xf7bb70

    NiQuatTransform value;              // 30
    std::uint32_t   translationHandle;  // 50
    std::uint32_t   rotationHandle;     // 54
    std::uint32_t   scaleHandle;        // 58
};
static_assert(sizeof(NiBSplineTransformInterpolator) == 0x60, "NiBSplineTransformInterpolator size");
