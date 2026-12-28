// Source exposure: mixed (the pinned image listing; its run-time type information and reflection data; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing; the empty destructor over a base member follows the merged bshavok/HavokObj_c480e0.h; the array release is the one of the included bshavok/hkReferencedObject_af3a50.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: hkpLinearParametricCurve::~hkpLinearParametricCurve follows HavokObj_c480e0::~HavokObj_c480e0 of the merged bshavok/HavokObj_c480e0.cpp (CC0-1.0).
// hkpLinearParametricCurve: EXE_RTTI STANDIN; partial view. Declared again because the arrays of the merged headers of this class do not free their storage.
// smoothingFactor, closedLoop, dirNotParallelToTangentAlongWholePath, points, distance: OBSERVED; names, types and offsets from the image's reflection data
// Bases left out: hkpLinearParametricCurve (hkpParametricCurve)
// base: GUESS(low); hkReferencedObject is the base class, written here as the first member, as in the merged bshavok/HavokObj_c480e0.h, because the compared destructor sets only the table of hkBaseObject and never the class's own
// hkReferencedObject, hkArray, hkVector4, hkBool: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// A path made of straight pieces between points. Partial view.
class hkpLinearParametricCurve
{
public:
    // Destroys the members and the base part; the deleting destructor at 0xb52180 calls it.
    ~hkpLinearParametricCurve();  // compared: 0xb517f0

    hkReferencedObject base;                                   // 00
    float              smoothingFactor;                        // 10
    hkBool             closedLoop;                             // 14
    hkVector4          dirNotParallelToTangentAlongWholePath;  // 20
    hkArray<hkVector4> points;                                 // 30
    hkArray<float>     distance;                               // 40
};
static_assert(offsetof(hkpLinearParametricCurve, points) == 0x30, "hkpLinearParametricCurve::points offset");
static_assert(offsetof(hkpLinearParametricCurve, distance) == 0x40, "hkpLinearParametricCurve::distance offset");
static_assert(sizeof(hkpLinearParametricCurve) == 0x50, "the size the deleting destructor frees");
