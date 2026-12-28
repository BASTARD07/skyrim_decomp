// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; sibling symbol map, for one name; names from a sibling decompilation, through merged units; the pinned image listing; the sources of the included shared headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: the NiPoint3 default constructor and operator= have the bodies of the merged skyrim_shared/pathfinding/BSPathingLocation.h; the PathStepArray constructor, destructor and back follow BSScrapArray and BSTArray in bscore/BSScrapArray.h
// BSIntrusiveRefCounted, BSTSmartPointer, BSTArray, BSTArrayBase, BSScrapArrayAllocator, BSTArrayAllocatorFunctor, BSTSmallArray: from bscore/BSScrapArray.h, labelled there
// PathStepArray: STANDIN GUESS(low); one of the engine's scratch arrays, after BSScrapArray in bscore/BSScrapArray.h
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// NiPoint3, x, y, z, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::operator=: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BSPathingLocation.h
// BSNavmeshVertex, BSNavmeshVertex::location, BSNavmeshTriangle, vertices, triangles, triangleFlags, traversalFlags, QNavmeshID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh, BSPathingCell: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, GetNavMeshAndTriangle: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingStart, BSPathingGoal, tangent, targetPoint, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal, start, goal: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged BSPathingLocation.h
// BSPathingRequest: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, the members after the goal are not named
// GetType, CopyTo, Write, Read, CheckValid, PrintDebugText, a_dest, a_stream, a_debugText: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); as in the merged BSPathingLocation.h
// BSPathingStreamRead, BSPathingStreamWrite, IDebugText: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); declared only
// PathingRequest, PathingRequestClosePoint, NavMeshSearchClosePoint, AStarSearch: EXE_RTTI
// AStarNode: SYMBOLS(tesv-2013-map); declared only
// GetNodeConnections: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unit Pathing_4d98d0.h
// IsGoalNode: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unit Pathing_4d98d0.h
// closePoint, minRadius, maxRadius, flag138, flag139, flag13A: GUESS(low); as in the merged unit PathingRequestClosePoint_4f20a0.h
// Pathing: STANDIN EXE_RTTI; partial view
// Function4d7ec0, a_request, a_pointOut: GUESS(low); as in the merged Pathing.h, which names the request after another function
// Function11b7580, Function4e7920, GetRandomPointInTriangle, GetTriangleVertices, HasLocationFlag2, a_room, functor, kLocationFlag2, kNoTriangle, kPathingMemContext: GUESS(low)
// a_start, a_trianglesOut, a_edgesOut, a_triangle, a_first, a_second, a_third, a_result, a_node, a_nodes: GUESS(low)
// request, startTriangle, searchRadius, isRestricted: GUESS(low); set by the search at 0x4e7920
// unk008, unk00C, unk0C, unk14, unk2C, unk34, unk4C, unk098, unk18C, unk198, unk1A4, unk1B0, unk1B8: GUESS(low); named by offset
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check; that file was not opened while drafting and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check; that file was not opened while drafting and nothing was adapted from it; CC0-1.0)
// back, BSFastNavmeshEdgeHandle, BSFastNavmeshTriLocation, iEdgeIndex, mesh, position: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSScrapArray.h"

class BSNavmeshInfo;
class BSPathingStreamRead;
class BSPathingStreamWrite;
class IDebugText;

// guess: the allocation context used for pathing
constexpr std::uint32_t kPathingMemContext = 0x4B;

struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Assigns component by component.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// guess: gives a random point of the triangle with these corners.
void GetRandomPointInTriangle(const NiPoint3& a_first, const NiPoint3& a_second, const NiPoint3& a_third, NiPoint3& a_result);  // callee at 0x11fcda0

struct BSNavmeshVertex
{
    NiPoint3 location;  // 00
};
static_assert(sizeof(BSNavmeshVertex) == 0xC, "BSNavmeshVertex size");

// One triangle; triangleFlags and traversalFlags are bit sets.
struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];     // 00
    std::uint16_t triangles[3];    // 06
    std::uint16_t triangleFlags;   // 0C
    std::uint16_t traversalFlags;  // 0E
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// A walkable surface made of triangles. Partial view: the members after the triangles are left out.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    // Gives the three corners of a triangle.
    void GetTriangleVertices(std::uint16_t a_triangle, NiPoint3& a_first, NiPoint3& a_second, NiPoint3& a_third) const
    {
        const BSNavmeshTriangle& corners = triangles.data()[a_triangle];
        a_first = vertices.data()[corners.vertices[0]].location;
        a_second = vertices.data()[corners.vertices[1]].location;
        a_third = vertices.data()[corners.vertices[2]].location;
    }

    std::uint32_t               unk00C;     // 00C
    BSTArray<BSNavmeshVertex>   vertices;   // 010
    BSTArray<BSNavmeshTriangle> triangles;  // 028
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh::vertices offset");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");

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
    // One bit of the flags; its meaning is not established.
    static constexpr std::uint32_t kLocationFlag2 = 1 << 1;

    ~BSPathingLocation();  // callee at 0x11b6ab0

    // guess: moves the location to the closest navmesh triangle, with the default filter; false when there is none.
    bool Function11b7580();  // callee at 0x11b7580

    // Hands out the loaded navmesh and the triangle; false when there is none.
    bool GetNavMeshAndTriangle(BSTSmartPointer<BSNavmesh>& a_navMeshOut, std::uint16_t& a_triangleOut) const;  // callee at 0x11b6f20

    // Tells whether kLocationFlag2 is set.
    bool HasLocationFlag2() const { return (flags & kLocationFlag2) > 0; }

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
static_assert(offsetof(BSPathingLocation, flags) == 0x2A, "BSPathingLocation::flags offset");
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

// The steps of a path on a scratch heap. It is laid out like BSScrapArray, whose constructor leaves the count to its base,
// while this one clears the count itself; the steps have no destructor to run.
template <class T>
class PathStepArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts out empty with room for a number of steps.
    explicit PathStepArray(std::uint32_t a_room)
    {
        _size = 0;
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        InitialReserve(functor, a_room, sizeof(T));
    }

    // Gives the storage back.
    ~PathStepArray()
    {
        if (_data) {
            Deallocate();
            _size = 0;
        }
    }

    // The last step; there has to be one.
    const T& back() const { return static_cast<const T*>(_data)[size() - 1]; }
};
static_assert(sizeof(PathStepArray<BSFastNavmeshTriLocation>) == 0x20, "PathStepArray size");

// Where a path begins and which way the mover faces there.
struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

// Where a path should end.
struct BSPathingGoal
{
    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
    std::uint32_t     unk4C;                 // 4C
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// What a path search is asked for. Partial view: the members after the goal are not named.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();                           // 00
    virtual std::uint32_t GetType();                       // 01
    virtual void CopyTo(BSPathingRequest& a_dest);         // 02
    virtual void Write(BSPathingStreamWrite* a_stream);    // 03
    virtual void Read(BSPathingStreamRead* a_stream);      // 04
    virtual void CheckValid();                             // 05
    virtual void PrintDebugText(IDebugText* a_debugText);  // 06

    BSPathingStart start;         // 010
    BSPathingGoal  goal;          // 048
    std::uint64_t  unk098[0x0D];  // 098
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

// The request of the game's own path search; it adds no members.
class PathingRequest : public BSPathingRequest
{
public:
    ~PathingRequest() override;  // 00
};

// A request for a point at some distance from a place.
class PathingRequestClosePoint : public PathingRequest
{
public:
    ~PathingRequestClosePoint() override;  // 00

    BSPathingLocation closePoint;  // 100
    float             minRadius;   // 130
    float             maxRadius;   // 134
    bool              flag138;     // 138
    bool              flag139;     // 139
    bool              flag13A;     // 13A
};
static_assert(offsetof(PathingRequestClosePoint, flag139) == 0x139, "PathingRequestClosePoint::flag139 offset");
static_assert(sizeof(PathingRequestClosePoint) == 0x140, "PathingRequestClosePoint size");

template <class State, class Link>
class AStarNode;

// An A* search over states joined by links. Partial view: the members are not named.
template <class State, class Link, int LinkCount>
class AStarSearch
{
public:
    using Node = AStarNode<State, Link>;

    virtual ~AStarSearch();                                                                             // 00
    virtual bool GetNodeConnections(const Node* a_node, BSTSmallArray<Node*, LinkCount>& a_nodes) = 0;  // 01
    virtual bool IsGoalNode(const Node* a_node) const = 0;                                              // 02

    std::uint64_t unk008[0x2B];  // 008
};

// Searches the navmesh outward from a triangle for a place that suits a close point request.
class NavMeshSearchClosePoint : public AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>
{
public:
    NavMeshSearchClosePoint();                                                               // callee at 0x4e77c0
    ~NavMeshSearchClosePoint() override;                                                     // 00; callee at 0x4e78d0
    bool GetNodeConnections(const Node* a_node, BSTSmallArray<Node*, 3>& a_nodes) override;  // 01
    bool IsGoalNode(const Node* a_node) const override;                                      // 02

    // guess: runs the search and lists the triangles on the way and the edges between them; false when there is no way.
    bool Function4e7920(const BSTSmartPointer<PathingRequestClosePoint>& a_request, const BSFastNavmeshTriLocation& a_start,
        PathStepArray<BSFastNavmeshTriLocation>& a_trianglesOut, PathStepArray<BSFastNavmeshEdgeHandle>& a_edgesOut);  // callee at 0x4e7920

    BSTSmartPointer<PathingRequestClosePoint> request;        // 160
    BSFastNavmeshTriLocation                  startTriangle;  // 168
    float                                     searchRadius;   // 188
    NiPoint3                                  unk18C;         // 18C
    NiPoint3                                  unk198;         // 198
    NiPoint3                                  unk1A4;         // 1A4
    float                                     unk1B0;         // 1B0
    void*                                     unk1B8;         // 1B8
    bool                                      isRestricted;   // 1C0
};
static_assert(offsetof(NavMeshSearchClosePoint, request) == 0x160, "NavMeshSearchClosePoint::request offset");
static_assert(sizeof(NavMeshSearchClosePoint) == 0x1C8, "NavMeshSearchClosePoint size");

// The game's path search. Partial view.
class Pathing
{
public:
    // guess: gives a point that suits a close point request; false when the start is on no loaded navmesh or the search fails.
    bool Function4d7ec0(const BSTSmartPointer<PathingRequestClosePoint>& a_request, NiPoint3& a_pointOut);  // compared: 0x4d7ec0
};
