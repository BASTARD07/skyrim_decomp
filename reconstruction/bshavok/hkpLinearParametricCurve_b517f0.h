// Source exposure: mixed (the pinned image listing; its run-time type information and reflection data; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing; the destructor is left to the compiler, as in docs/cookbook-notes/7b1690-compiler-generated-derived-destructor.md; the array release is the one of the included bshavok/hkReferencedObject_af3a50.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkpLinearParametricCurve: EXE_RTTI STANDIN; partial view. Declared again because the arrays of the merged headers of this class do not free their storage.
// smoothingFactor, closedLoop, dirNotParallelToTangentAlongWholePath, points, distance: OBSERVED; names, types and offsets from the image's reflection data
// Bases left out: hkpLinearParametricCurve (hkpParametricCurve)
// hkReferencedObject, hkArray, hkVector4, hkBool: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// A path made of straight pieces between points. Partial view.
class hkpLinearParametricCurve : public hkReferencedObject
{
public:
    // Defined in the .cpp only so that the compiler emits the table and the destructor.
    hkpLinearParametricCurve();

    // Destroys the members and the base part; the deleting destructor at 0xb52180 calls it.
    ~hkpLinearParametricCurve() override = default;  // compared: 0xb517f0

    float              smoothingFactor;                        // 10
    hkBool             closedLoop;                             // 14
    hkVector4          dirNotParallelToTangentAlongWholePath;  // 20
    hkArray<hkVector4> points;                                 // 30
    hkArray<float>     distance;                               // 40
};
static_assert(offsetof(hkpLinearParametricCurve, points) == 0x30, "hkpLinearParametricCurve::points offset");
static_assert(offsetof(hkpLinearParametricCurve, distance) == 0x40, "hkpLinearParametricCurve::distance offset");
static_assert(sizeof(hkpLinearParametricCurve) == 0x50, "the size the deleting destructor frees");
