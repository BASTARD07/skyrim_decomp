// Source exposure: mixed (sibling sources; sibling symbol map; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class shapes and names from the sibling searches and merged units as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: only the members and virtual slots the compared function uses are named.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_9_f4_mnipoint3ops.cpp:250
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_5_o2.cpp:386
// NavMeshSearchFitSphere, BSNavmesh, PlayerCharacter: EXE_RTTI
// AStarSearch::IsGoalNode, AStarSearch::GetNodeConnections, AStarNode, NodeData, pNavMesh, usTriangle, Location, BSPathingAvoidNodeArray, GetCostForPoint, apNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fSphereRadius, pAvoidNodeArray, bAllowWaterTriangles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members of this class there, in the same order
// keepMeshesAround: SYMBOLS(fo4-pdb); as in the merged NavMeshSearchFitSphere_4ea9e0.h
// BSPathingLocation, location: CRASHLOGGER_PDB(59818@2026.10.24); the constructor and the destructor are the callees of the merged BSPathingLocation_11b66b0.h and bscore/Unlock11b6ab0.h
// BSNavmeshTriangle, vertices, triangles, NiPoint3, x, y, z, a_rhs, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshTriangle::flags, IsWater, kWaterBit: GUESS(low); as in the merged FindTriangleForLocationWaterFilter_11b8fe0.h
// Pathing::Function11be010, Pathing::Function11be080, Function11be010::a_point, Function11be080::a_point, GetCostForPoint::a_point, Function75d8a0::a_point, Function11be010::a_radius, Function11be080::a_radius: GUESS(low); as in the merged Pathing_11be010.h and Pathing_11be080.h
// g_instance31ec8d8: GUESS(low); as in the merged Pathing_11be520.h
// g_player3230778: GUESS(low); as in the merged bsscript/Actor_6abc00.h
// PlayerCharacter::Function75d8a0, checkPlayerSight, a_source, unk00, unk08, unk10, unk30, unk34, unk0A, unk0C: GUESS(low)
// Adapted bodies: IsWater follows the merged FindTriangleForLocationWaterFilter_11b8fe0.h
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    // Copies component by component.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct BSNavmeshTriangle
{
    // Position of the water bit in the flags.
    static constexpr std::uint32_t kWaterBit = 9;

    // Tells whether the water bit is set.
    bool IsWater() const { return (flags >> kWaterBit) & 1; }

    std::uint16_t vertices[3];   // 00
    std::int16_t  triangles[3];  // 06
    std::uint32_t flags;         // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

class BSNavmesh
{
public:
    virtual ~BSNavmesh();  // 00

    std::uint64_t      unk08[4];   // 08
    BSNavmeshTriangle* triangles;  // 28
};
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");

// A triangle of a navmesh and a point in it.
struct BSFastNavmeshTriLocation
{
    BSNavmesh*    pNavMesh;    // 00
    std::uint16_t usTriangle;  // 08
    NiPoint3      Location;    // 0C
};

struct AStarNode
{
    std::uint64_t            unk00;     // 00
    BSFastNavmeshTriLocation NodeData;  // 08
};

// A place for path finding, made from a triangle and a point.
class BSPathingLocation
{
public:
    BSPathingLocation(const BSFastNavmeshTriLocation& a_source);  // callee at 0x11b66b0
    ~BSPathingLocation();                                         // callee at 0x11b6ab0

    NiPoint3      location;  // 00
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10[4];  // 10
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Places a path should stay away from.
class BSPathingAvoidNodeArray
{
public:
    float GetCostForPoint(const NiPoint3& a_point) const;  // callee at 0x11fe8a0
};

class Pathing
{
public:
    bool Function11be010(const NiPoint3& a_point, float a_radius);  // callee at 0x11be010
    bool Function11be080(const NiPoint3& a_point, float a_radius);  // callee at 0x11be080
};

extern Pathing* g_instance31ec8d8;

class TESObjectREFR;

class PlayerCharacter
{
public:
    // guess: whether the player sees the point
    bool Function75d8a0(TESObjectREFR* a_ref, NiPoint3 a_point);  // callee at 0x75d8a0
};

extern PlayerCharacter* g_player3230778;

class NavMeshSearchFitSphere
{
public:
    virtual ~NavMeshSearchFitSphere();                    // 00
    virtual bool GetNodeConnections();                    // 01
    virtual bool IsGoalNode(const AStarNode* apNode);     // 02; compared: 0x4eb2d0

    std::uint64_t            unk08[45];            // 008
    float                    fSphereRadius;        // 170
    std::uint32_t            unk174;               // 174
    std::uint64_t            keepMeshesAround[3];  // 178
    BSPathingAvoidNodeArray* pAvoidNodeArray;      // 190
    bool                     bAllowWaterTriangles;  // 198
    bool                     checkPlayerSight;     // 199
};
static_assert(offsetof(NavMeshSearchFitSphere, fSphereRadius) == 0x170, "NavMeshSearchFitSphere::fSphereRadius offset");
static_assert(offsetof(NavMeshSearchFitSphere, pAvoidNodeArray) == 0x190, "NavMeshSearchFitSphere::pAvoidNodeArray offset");
