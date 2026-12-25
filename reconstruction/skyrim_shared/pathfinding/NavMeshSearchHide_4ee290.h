// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; offsets, masks and calls follow the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: only the members and virtual slots the compared function uses are named.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f2.cpp:77
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/navmeshsearchhide.cpp:284
// NavMeshSearchHide, NavMeshSearchHide::IsGoalNode, apNode, rCurrentHideRequest, ThreatLocation, avoidNodes, minDistance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// XYLength, BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetEdgeCover: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the sibling member is NavMeshTriangle_GetEdgeCover
// NavMeshMath_Get2DBaryCentricCoord: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSFastNavmeshTriHandle, BSFastNavmeshTriLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AStarSearch::GetNodeConnections, AStarNode, NodeData, pNavMesh, usTriangle, Location, GetCostForPoint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PathingRequestHide: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshSearch: EXE_RTTI; the base as in the merged NavMeshSearchHide_4ede20.h
// BSNavmesh, BSNavmeshTriangle, vertices, triangles, NiPoint3, x, y, z, a_rhs, BSTArray, BSTArray::operator[], BSTArray::data, BSTArray::capacity, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the array members are the stored values behind the accessors of those names
// BSNavmeshTriangle::flags, HasCover, kCoverMask, kCoverShift, kCoverBits, kCoverValueMask: GUESS(low)
// a_edge, a_point, a_vertex0, a_vertex1, a_vertex2, a_coords, GetVertices, a_index, unkA0, unk00, unk08, unk0C, unk14, unk1B8: GUESS(low)
// NiPoint3::operator- resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (MIT; not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:27417 resembles NiPoint3::XYLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:65 resembles NiPoint3::XYLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTArray::operator[] resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT; not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140540000_0_f4.cpp:398 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    // Copies component by component.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}
    // Makes a point from its components.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // The vector from a_rhs to this point.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    // The length without the height.
    float XYLength() const { return std::sqrt(x * x + y * y); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct BSNavmeshTriangle
{
    // The bits of the flags that say an edge gives cover.
    static constexpr std::uint32_t kCoverMask = 0x0FBE0000;
    // The cover of the first edge starts at this bit; each edge takes kCoverBits bits.
    static constexpr std::uint32_t kCoverShift = 16;
    static constexpr std::uint32_t kCoverBits = 6;
    static constexpr std::uint8_t  kCoverValueMask = 0xF;

    // Tells whether an edge gives cover.
    bool HasCover() const { return (flags & kCoverMask) > 0; }

    // The cover value of one edge.
    std::uint8_t GetEdgeCover(int a_edge) const { return static_cast<std::uint8_t>(flags >> (kCoverShift + a_edge * kCoverBits)) & kCoverValueMask; }

    // The indices of the three corners.
    void GetVertices(std::uint16_t& a_vertex0, std::uint16_t& a_vertex1, std::uint16_t& a_vertex2) const
    {
        a_vertex0 = vertices[0];
        a_vertex1 = vertices[1];
        a_vertex2 = vertices[2];
    }

    std::uint16_t vertices[3];   // 00
    std::int16_t  triangles[3];  // 06
    std::uint32_t flags;         // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// An engine array.
template <class T>
class BSTArray
{
public:
    // The element at an index.
    T& operator[](std::uint32_t a_index) const { return data[a_index]; }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<NiPoint3>) == 0x18, "BSTArray size");

class BSNavmesh
{
public:
    virtual ~BSNavmesh();  // 00

    std::uint64_t               unk08;      // 08
    BSTArray<NiPoint3>          vertices;   // 10
    BSTArray<BSNavmeshTriangle> triangles;  // 28
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh::vertices offset");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");

// A triangle of a navmesh.
struct BSFastNavmeshTriHandle
{
    BSNavmesh*    pNavMesh;    // 00
    std::uint16_t usTriangle;  // 08
};

// A triangle of a navmesh and a point in it.
struct BSFastNavmeshTriLocation : public BSFastNavmeshTriHandle
{
    NiPoint3 Location;  // 10
};
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

struct AStarNode
{
    std::uint64_t            unk00;     // 00
    BSFastNavmeshTriLocation NodeData;  // 08
};

// Places a path should stay away from.
class BSPathingAvoidNodeArray
{
public:
    float GetCostForPoint(const NiPoint3& a_point) const;  // callee at 0x11fe8a0
};

// Partial view: the places to avoid and the least distance to the threat.
class PathingRequestHide
{
public:
    std::uint64_t            unk00[19];     // 000
    BSPathingAvoidNodeArray* avoidNodes;    // 098
    std::uint64_t            unkA0[18];     // 0A0
    float                    minDistance;   // 130
};
static_assert(offsetof(PathingRequestHide, avoidNodes) == 0x98, "PathingRequestHide::avoidNodes offset");
static_assert(offsetof(PathingRequestHide, minDistance) == 0x130, "PathingRequestHide::minDistance offset");

// Finds the barycentric coordinates of a point in a triangle, seen from above.
bool NavMeshMath_Get2DBaryCentricCoord(const NiPoint3& a_vertex0, const NiPoint3& a_vertex1, const NiPoint3& a_vertex2, const NiPoint3& a_point, NiPoint3& a_coords);  // callee at 0x11f8c70

// A search over the triangles of the navmeshes. Partial view: the slots after the goal test are left out.
class BSNavmeshSearch
{
public:
    virtual ~BSNavmeshSearch();                        // 00
    virtual bool GetNodeConnections();                 // 01
    virtual bool IsGoalNode(const AStarNode* apNode);  // 02

    std::uint64_t unk08[53];  // 008
};
static_assert(sizeof(BSNavmeshSearch) == 0x1B0, "BSNavmeshSearch size");

// Looks for a place to hide from a threat.
class NavMeshSearchHide : public BSNavmeshSearch
{
public:
    ~NavMeshSearchHide() override;                      // 00
    bool IsGoalNode(const AStarNode* apNode) override;  // 02; compared: 0x4ee290

    PathingRequestHide& rCurrentHideRequest;  // 1B0
    std::uint64_t       unk1B8[8];            // 1B8
    NiPoint3            ThreatLocation;       // 1F8
};
static_assert(offsetof(NavMeshSearchHide, ThreatLocation) == 0x1F8, "NavMeshSearchHide::ThreatLocation offset");
