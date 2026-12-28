// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; names from a sibling decompilation, through a merged unit; the pinned image listing; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSIntrusiveRefCounted, BSTSmartPointer, BSScrapArray: from bscore/BSScrapArray.h, labelled there
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh, BSPathingCell: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, GetNavMeshAndTriangle: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequest, PathingRequestOptimalLocation, BSNavmeshSearch, NavMeshSearchMaxCost: EXE_RTTI
// Pathing: STANDIN EXE_RTTI
// BSPathingCellManager, GetExteriorCellWidth, GetPathingCell, IsCloseTo, FindPotentialNavmeshesForLocation1, FindPotentialNavmeshesForLocation2, FindConnectedNavmeshesForLocation3, a_hintCell, a_cellOut, a_loc1, a_cell1, a_loc2, a_cell2, a_tolerance, a_location, a_radius, a_navMeshesOut, a_navMeshOut: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Function11b70b0, Function11b6bf0, Function4f0530, Function4d8a20, g_instance31eccb8, kNoTriangle: GUESS(low)
// a_request, a_highLevelSolution, a_badNodes, a_start, a_startTriangle, a_goal, a_goalTriangle, a_triangleOut, a_point: GUESS(low)
// unk0C, unk14, unk2C, unk008, unk100, unk104, unk108, unk10C, unk1B0, unk1B8, unk1C0, unk1C8, unk1CC: GUESS(low); named by offset
// a_rhs, BSFastNavmeshEdgeHandle, BSFastNavmeshTriLocation, iEdgeIndex, mesh, position: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"

class BSNavmeshInfo;

struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A shared navigation mesh. Partial view.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00
};

// The part of the world a location belongs to. Partial view.
class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();  // 00
};

// A place in the world and, once worked out, the navmesh triangle it lies on.
class BSPathingLocation
{
public:
    BSPathingLocation(const BSPathingLocation& a_rhs);  // callee at 0x11b6600
    ~BSPathingLocation();                               // callee at 0x11b6ab0

    // guess: moves the location to a point; the cell is looked up again and the triangle is forgotten.
    void Function11b6bf0(const NiPoint3& a_point);  // callee at 0x11b6bf0

    // guess: works out the navmesh and the triangle of the location when they are not known yet and keeps them; false when
    // there are none.
    bool Function11b70b0();  // callee at 0x11b70b0

    // Hands out the loaded navmesh and the triangle; false when there is none.
    bool GetNavMeshAndTriangle(BSTSmartPointer<BSNavmesh>& a_navMeshOut, std::uint16_t& a_triangleOut) const;  // callee at 0x11b6f20

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*>*      navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, pathingCell) == 0x20, "BSPathingLocation::pathingCell offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// A triangle of a mesh and a point in it.
struct BSFastNavmeshTriLocation
{
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    BSNavmesh*    mesh;      // 00
    std::uint16_t triangle;  // 08
    std::uint32_t unk0C;     // 0C
    NiPoint3      position;  // 10
};
static_assert(offsetof(BSFastNavmeshTriLocation, position) == 0x10, "BSFastNavmeshTriLocation::position offset");
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

// One edge of a triangle.
struct BSFastNavmeshEdgeHandle
{
    BSNavmesh*    mesh;        // 00
    std::uint16_t triangle;    // 08
    std::uint32_t unk0C;       // 0C
    std::int32_t  iEdgeIndex;  // 10
    std::uint32_t unk14;       // 14
};
static_assert(offsetof(BSFastNavmeshEdgeHandle, iEdgeIndex) == 0x10, "BSFastNavmeshEdgeHandle::iEdgeIndex offset");
static_assert(sizeof(BSFastNavmeshEdgeHandle) == 0x18, "BSFastNavmeshEdgeHandle size");

// A request for a path. Partial view.
class PathingRequest
{
public:
    PathingRequest();           // callee at 0x4e3260
    virtual ~PathingRequest();  // 00; callee at 0x4e3290

    std::uint64_t unk008[0x1F];  // 008
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// A path request that looks for the best location.
class PathingRequestOptimalLocation : public PathingRequest
{
public:
    PathingRequestOptimalLocation();  // callee at 0x4f8b70

    float unk100;  // 100
    float unk104;  // 104
    float unk108;  // 108
    float unk10C;  // 10C
};
static_assert(sizeof(PathingRequestOptimalLocation) == 0x110, "PathingRequestOptimalLocation size");

// The triangle search all navmesh searches build on. Partial view.
class BSNavmeshSearch
{
public:
    BSNavmeshSearch();           // callee at 0x11ff670
    virtual ~BSNavmeshSearch();  // 00; callee at 0x11ff770

    std::uint64_t unk008[0x35];  // 008
};
static_assert(sizeof(BSNavmeshSearch) == 0x1B0, "BSNavmeshSearch size");

// A navmesh search that gives up past a cost.
class NavMeshSearchMaxCost : public BSNavmeshSearch
{
public:
    NavMeshSearchMaxCost(const PathingRequest& a_request, const BSScrapArray<const BSNavmeshInfo*>& a_highLevelSolution,
        const BSScrapArray<BSFastNavmeshEdgeHandle>& a_badNodes);  // callee at 0x4f0140
    ~NavMeshSearchMaxCost() override;                              // 00; callee at 0x4f01c0

    // guess: searches outward from the start and gives the best point within reach.
    NiPoint3 Function4f0530(const BSPathingLocation& a_start, const BSFastNavmeshTriLocation& a_startTriangle,
        const BSPathingLocation& a_goal, const BSFastNavmeshTriLocation& a_goalTriangle, float a_radius);  // callee at 0x4f0530

    const PathingRequest*                         unk1B0;  // 1B0
    const BSScrapArray<BSFastNavmeshEdgeHandle>* unk1B8;  // 1B8
    const BSScrapArray<const BSNavmeshInfo*>*     unk1C0;  // 1C0
    std::uint32_t                                 unk1C8;  // 1C8
    bool                                          unk1CC;  // 1CC
};
static_assert(sizeof(NavMeshSearchMaxCost) == 0x1D0, "NavMeshSearchMaxCost size");

// Answers questions about pathing cells and their meshes. Partial view: the slots after the one used here are left out.
class BSPathingCellManager
{
public:
    virtual float GetExteriorCellWidth() const = 0;  // 00
    virtual bool GetPathingCell(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_hintCell, BSTSmartPointer<BSPathingCell>& a_cellOut) = 0;  // 01
    virtual bool IsCloseTo(const NiPoint3& a_loc1, const BSTSmartPointer<BSPathingCell>& a_cell1, const NiPoint3& a_loc2, const BSTSmartPointer<BSPathingCell>& a_cell2, float a_tolerance) = 0;  // 02
    virtual void FindPotentialNavmeshesForLocation1(BSPathingLocation& a_location, float a_radius, BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut) = 0;  // 03
    virtual void FindPotentialNavmeshesForLocation2(BSPathingLocation& a_location, float a_radius, BSTArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut) = 0;  // 04
    virtual void FindConnectedNavmeshesForLocation3(BSPathingLocation& a_location, float a_radius, BSScrapArray<const BSNavmeshInfo*>& a_navMeshesOut) = 0;  // 05
};

extern BSPathingCellManager* g_instance31eccb8;  // rva: 0x31eccb8

// The game's path search. Partial view.
class Pathing
{
public:
    // guess: gives the best location within a radius of the start, seen from the goal when that has a triangle; the start
    // itself when it is on no loaded navmesh.
    BSPathingLocation Function4d8a20(BSPathingLocation& a_start, BSPathingLocation& a_goal, float a_radius);  // compared: 0x4d8a20
};
