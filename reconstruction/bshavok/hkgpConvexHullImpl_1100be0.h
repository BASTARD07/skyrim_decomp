// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpConstraintData_b4f760.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkgpConvexHullImpl: EXE_RTTI STANDIN; only what this function needs is declared
// HullMesh, Unk01, Unk02, removeAll, unk00, unk08, mesh, unk18, vertices, planes, unk70, unk80, unk90, inputBounds, hullBounds, unkE0, unkF0, unk100, unk110, unk120, transform, unk170, massMatrix, volume, area, unk1B8, unk1BC, unk1C0, hasMassProperties, unk1C5, hasIndices, clear, a_keepF0, g_identityTransform325a850: GUESS(low)
// hkArray, hkMatrix3, hkTransform, hkVector4, hkAabb, hkBaseObject, g_vector19ba670: from bshavok/hkpConstraintData_b4f760.h and the headers it includes, labelled there
// SetEmpty, a_box: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpConstraintData_b4f760.h"

extern const hkTransform g_identityTransform325a850;  // data at 0x325a850

// The mesh of the hull as far as this function needs it.
struct HullMesh : public hkBaseObject
{
    virtual void Unk01();
    virtual void Unk02();
    virtual void removeAll();  // 03

    std::uint8_t unk08[0x38];  // 08
};

// The working data of a convex hull.
class hkgpConvexHullImpl
{
public:
    void clear(bool a_keepF0);  // compared: 0x1100be0

    std::uint8_t       unk00[0x10];        // 000
    HullMesh           mesh;               // 010
    hkArray<hkVector4> vertices;           // 050
    hkArray<hkVector4> planes;             // 060
    hkArray<hkVector4> unk70;              // 070
    hkVector4          unk80;              // 080
    hkVector4          unk90;              // 090
    hkAabb             inputBounds;        // 0A0
    hkAabb             hullBounds;         // 0C0
    hkVector4          unkE0;              // 0E0
    hkVector4          unkF0;              // 0F0
    hkVector4          unk100;             // 100
    hkVector4          unk110;             // 110
    hkVector4          unk120;             // 120
    hkTransform        transform;          // 130
    hkVector4          unk170;             // 170
    hkMatrix3          massMatrix;         // 180
    float              volume;             // 1B0
    float              area;               // 1B4
    std::int32_t       unk1B8;             // 1B8
    std::int32_t       unk1BC;             // 1BC
    std::int32_t       unk1C0;             // 1C0
    bool               hasMassProperties;  // 1C4
    bool               unk1C5;             // 1C5
    bool               hasIndices;         // 1C6
};
static_assert(offsetof(hkgpConvexHullImpl, vertices) == 0x50, "hkgpConvexHullImpl::vertices offset");
static_assert(offsetof(hkgpConvexHullImpl, transform) == 0x130, "hkgpConvexHullImpl::transform offset");
static_assert(offsetof(hkgpConvexHullImpl, hasIndices) == 0x1C6, "hkgpConvexHullImpl::hasIndices offset");
