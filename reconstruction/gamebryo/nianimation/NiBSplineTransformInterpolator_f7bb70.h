// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineTransformInterpolator_f7bb70: STANDIN GUESS(low); the interpolator whose functions surround this one. The merged NiBSplineTransformInterpolator_f7b7b0.h has the same members but keeps the data of the base in filler
// NiPoint3, NiQuaternion, NiQuatTransform: declared and labelled in the included header
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view, its destructor is not needed here
// SetScale, SplineDataf7bb70, BasisDataf7bb70, GetPointer, pointer, kInvalidHandle, unk00, splineData, basisData, value, translationHandle, rotationHandle, scaleHandle, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiBSplineTransformInterpolator_f7b7b0.h"

class SplineDataf7bb70;
class BasisDataf7bb70;

// A counted reference; only the test for an object is declared.
template <class T>
class NiPointer
{
public:
    explicit operator bool() const noexcept { return GetPointer() != nullptr; }

private:
    T* const& GetPointer() const noexcept { return pointer; }

    T* pointer;  // 00
};

class NiBSplineTransformInterpolator_f7bb70
{
public:
    // The handle of a channel without control points.
    static constexpr std::uint32_t kInvalidHandle = 0xFFFF;

    void SetScale(float a_value);  // compared: 0xf7bb70

    std::uint64_t               unk00[4];           // 00
    NiPointer<SplineDataf7bb70> splineData;         // 20
    NiPointer<BasisDataf7bb70>  basisData;          // 28
    NiQuatTransform             value;              // 30
    std::uint32_t               translationHandle;  // 50
    std::uint32_t               rotationHandle;     // 54
    std::uint32_t               scaleHandle;        // 58
};
static_assert(offsetof(NiBSplineTransformInterpolator_f7bb70, value) == 0x30, "value offset");
static_assert(offsetof(NiBSplineTransformInterpolator_f7bb70, scaleHandle) == 0x58, "scaleHandle offset");
