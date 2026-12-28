// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; sibling symbol map, for one name; the pinned image listing; names from a sibling decompilation through solved units).
// Code origin: original reconstruction written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSPathingLocation_11b75a0, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo_11b75a0, BSNavmesh_11b75a0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshInfo_11b75a0 and BSNavmesh_11b75a0 are partial views
// operator+=, operator*=, operator*, a_lhs, a_rhs, a_scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); free functions here because the included NiPoint3 lacks them
// FindTriangleForLocationFilter_11b75a0, FindTriangleForLocationFilterCheckDeltaZ_11b75a0: STANDIN EXE_RTTI
// GetNavMesh: SYMBOLS(tesv-2013-map); as in BSPathingLocation.h
// BSNavmeshInfoArray_11b75a0, CopyTo, a_to: GUESS(low) STANDIN; the name CopyTo as in bscore/BSTArray_ce0a20.h
// NavmeshEdgeHit_11b75a0, kind, edge, point, FindCrossedEdge, a_hit, a_skippedEdge, a_start, a_end: GUESS(low) STANDIN; as in the solved unit BSNavmesh_11e5450.h
// Check, a_point, a_navMesh, a_triangle, a_onTriangle, a_maxDeltaUp, a_maxDeltaDown, FindClosestTriangle, a_filter, a_inside, TestTriangle, a_deltaZ, a_height, GetTriangleCenter, center, kNoHit, kNoEdge, kNoTriangle: GUESS(low)
// Function11b83e0, a_location, a_cell, unk0C, unk2C: GUESS(low)
// NiPoint3, BSPathingCell: declared and labelled in BSPathingLocation.h
// BSTArray, BSScrapArray, BSTSmartPointer, BSIntrusiveRefCounted: declared and labelled in bscore/BSScrapArray.h
// Adapted bodies: none.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:797 resembles operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:1045 resembles operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408d0000_a_f2_mnipoint3.cpp:165 resembles operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_5_f5_mnipoint2.cpp:439 resembles operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:137 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:527 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:120 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ResolveToClosestNavmeshAndTriangle, BSNavmeshTriangle_11b75a0, traversalFlags, triangleFlags, triangles, vertices, maxDeltaDown, maxDeltaUp, ComputeTriangleZForLocation: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/BSPathingLocation.h"

class BSNavmesh_11b75a0;

// Adds component by component to a point.
inline NiPoint3& operator+=(NiPoint3& a_lhs, const NiPoint3& a_rhs)
{
    a_lhs.x += a_rhs.x;
    a_lhs.y += a_rhs.y;
    a_lhs.z += a_rhs.z;
    return a_lhs;
}

// Scales a point in place.
inline NiPoint3& operator*=(NiPoint3& a_lhs, float a_scale)
{
    a_lhs.x *= a_scale;
    a_lhs.y *= a_scale;
    a_lhs.z *= a_scale;
    return a_lhs;
}

// Scales every component.
inline NiPoint3 operator*(const NiPoint3& a_lhs, float a_scale)
{
    return NiPoint3(a_lhs.x * a_scale, a_lhs.y * a_scale, a_lhs.z * a_scale);
}

// Decides which triangles a search may return.
struct FindTriangleForLocationFilter_11b75a0
{
    // Nothing to release.
    virtual ~FindTriangleForLocationFilter_11b75a0() {}  // 00

    // Tells whether a triangle may be returned; a_onTriangle is the point of the triangle above or below a_point.
    virtual bool Check(const NiPoint3& a_point, const BSNavmesh_11b75a0* a_navMesh, std::uint16_t a_triangle,
                       const NiPoint3& a_onTriangle) const = 0;  // 01
};

// Accepts the triangles that are within a height range of the point.
struct FindTriangleForLocationFilterCheckDeltaZ_11b75a0 : public FindTriangleForLocationFilter_11b75a0
{
    // Remembers how far above and below a triangle the point may be.
    FindTriangleForLocationFilterCheckDeltaZ_11b75a0(float a_maxDeltaUp, float a_maxDeltaDown) :
        maxDeltaUp(a_maxDeltaUp), maxDeltaDown(a_maxDeltaDown)
    {}

    bool Check(const NiPoint3& a_point, const BSNavmesh_11b75a0* a_navMesh, std::uint16_t a_triangle,
               const NiPoint3& a_onTriangle) const override;  // 01

    float maxDeltaUp;    // 08
    float maxDeltaDown;  // 0C
};
static_assert(sizeof(FindTriangleForLocationFilterCheckDeltaZ_11b75a0) == 0x10, "FindTriangleForLocationFilterCheckDeltaZ_11b75a0 size");

// guess: what a search for a crossed edge finds.
struct NavmeshEdgeHit_11b75a0
{
    std::int32_t kind;   // 00; 0 when no edge was crossed
    std::int32_t edge;   // 04
    NiPoint3     point;  // 08
};
static_assert(sizeof(NavmeshEdgeHit_11b75a0) == 0x14, "NavmeshEdgeHit_11b75a0 size");

struct BSNavmeshTriangle_11b75a0
{
    std::uint16_t vertices[3];     // 00
    std::uint16_t triangles[3];    // 06
    std::uint16_t triangleFlags;   // 0C
    std::uint16_t traversalFlags;  // 0E
};
static_assert(sizeof(BSNavmeshTriangle_11b75a0) == 0x10, "BSNavmeshTriangle_11b75a0 size");

// The merged navmesh declaration has neither its arrays nor the triangle searches.
class BSNavmesh_11b75a0 : public BSIntrusiveRefCounted
{
public:
    // The kind of an edge search that crossed nothing.
    static constexpr std::int32_t kNoHit = 0;
    // The edge number that leaves no edge out of a search.
    static constexpr std::int32_t kNoEdge = -1;

    virtual ~BSNavmesh_11b75a0();  // 00

    // guess: finds the triangle closest to a point; a_inside tells whether the point is over or under that triangle. False
    // when there is none.
    bool FindClosestTriangle(const NiPoint3& a_point, const FindTriangleForLocationFilter_11b75a0& a_filter,
                             std::uint16_t& a_triangle, bool& a_inside) const;  // callee at 0x11e3200

    // Tells whether a point is over or under a triangle that the filter accepts, and gives the height between them.
    bool TestTriangle(std::uint16_t a_triangle, const NiPoint3& a_point, const FindTriangleForLocationFilter_11b75a0& a_filter,
                      float& a_deltaZ) const;  // callee at 0x11e38d0

    // Gives the height of a triangle's plane at a point; false when the triangle is too thin.
    bool ComputeTriangleZForLocation(std::uint16_t a_triangle, const NiPoint3& a_point, float& a_height) const;  // callee at 0x11e3a50

    // Finds the edge of a triangle, other than a_skippedEdge, that the line from a_start to a_end crosses.
    void FindCrossedEdge(NavmeshEdgeHit_11b75a0& a_hit, std::uint16_t a_triangle, std::int32_t a_skippedEdge,
                         const NiPoint3& a_start, const NiPoint3& a_end) const;  // callee at 0x11e5450

    // Gives the average of a triangle's corners.
    NiPoint3 GetTriangleCenter(const BSNavmeshTriangle_11b75a0& a_triangle) const
    {
        NiPoint3 center = vertices.data()[a_triangle.vertices[0]];
        center += vertices.data()[a_triangle.vertices[1]];
        center += vertices.data()[a_triangle.vertices[2]];
        center *= 0.333333f;
        return center;
    }

    BSTArray<NiPoint3>                  vertices;   // 10
    BSTArray<BSNavmeshTriangle_11b75a0> triangles;  // 28
};
static_assert(offsetof(BSNavmesh_11b75a0, vertices) == 0x10, "BSNavmesh_11b75a0::vertices offset");
static_assert(offsetof(BSNavmesh_11b75a0, triangles) == 0x28, "BSNavmesh_11b75a0::triangles offset");

// The merged entry of a navmesh hands out the merged navmesh type.
class BSNavmeshInfo_11b75a0
{
public:
    // Hands out the loaded navmesh; false when it is not loaded.
    bool GetNavMesh(BSTSmartPointer<BSNavmesh_11b75a0>& a_navMesh) const;  // callee at 0x11eaa10
};

// The navmeshes of a pathing cell. The merged array has no copy into scratch memory.
class BSNavmeshInfoArray_11b75a0 : public BSTArray<BSNavmeshInfo_11b75a0*>
{
public:
    // Makes a_to a copy of this array; false without memory.
    bool CopyTo(BSScrapArray<BSNavmeshInfo_11b75a0*>& a_to) const;  // callee at 0x11b8840
};

// The merged location has no search with a filter, and its entries are of the merged navmesh type.
class BSPathingLocation_11b75a0
{
public:
    // Triangle index of a location that is on no triangle.
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    // Moves the location onto the closest triangle of its navmesh, or of the navmeshes of its cell; false when there is none.
    bool ResolveToClosestNavmeshAndTriangle(const FindTriangleForLocationFilter_11b75a0& a_filter);  // compared: 0x11b75a0

    // Takes a new point and cell and forgets the triangle; when the cell has a single navmesh, settles on it.
    // noexcept: it only copies members and may delete the old cell, and a destructor does not throw.
    void Function11b83e0(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_cell) noexcept;  // callee at 0x11b83e0

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo_11b75a0*         navMeshInfo;       // 10
    BSNavmeshInfoArray_11b75a0*    navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation_11b75a0, triangle) == 0x28, "BSPathingLocation_11b75a0::triangle offset");
static_assert(sizeof(BSPathingLocation_11b75a0) == 0x30, "BSPathingLocation_11b75a0 size");
