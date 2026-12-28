// Source exposure: mixed (the public sibling momusdigital/f4_decomp; CommonLibSSE-NG declarations; other repository units, among them bscore/BSScrapArray.h; the pinned image listing).
// Code origin: the ray and the classes around it follow skyrim_shared/pathfinding/BSNavmeshRaycast.h, which adapts the public sibling; the navmesh with its reference count, the matcher that holds smart pointers, the accessors of the array and the wording of the arithmetic follow the pinned image listing; the operators of NiPoint3 are plain arithmetic written for this repository, independently of the point classes listed below as similar (only the names are the community ones).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_c_o2.cpp:268
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_b_o2.cpp:669
// Adapted bodies: BSNavmeshRaycast::Cast, BSFastNavmeshTriHandle (copy constructor, and BSFastNavmeshTriHandle::operator= with the helper Set it goes through) and BSNavmesh::GetCenter from the first sibling source, CheckPathingLineOfSightFilter from the second (CC0-1.0), all through BSNavmeshRaycast.h; NiPoint3 (without the constructor from three numbers and operator*=), NavmeshArray and GetEdgeExtraInfo from BSNavmeshRaycast.h; CrossingCallback11c2fa0 and StraightWayFilter11c2fa0 from BSNavmeshRaycast_11c2fa0.h.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:6952 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24216 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:108 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:76 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespacemanager.cpp:2346 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:109 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:6940 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24215 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:110 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141110000_2_f2_mnipoint3ops-nipoint3.cpp:96 resembles BSNavmesh::GetCenter (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_c_o2.cpp:81 resembles BSNavmesh::GetTriangle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The origin check also reports NiPoint3::operator+= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:58 (MIT); that file was not opened while drafting.
// BSNavmeshRaycast, Cast, matchEdge, canTraverse, result, BSFastNavmeshTriHandle, BSFastNavmeshEdgeHandle, BSFastNavmeshEdgeLocation, navmesh, triangle, edge, CombatNavmeshUtilities, CheckPathingLineOfSightFilter, GetCenter, FindExitEdge, ComputeTriangleZForLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3, x, y, z, BSNavmesh, BSNavmeshVertex, BSNavmeshTriangle, BSNavmeshEdgeExtraInfo, BSNavmeshTriangleEdgePortal, EDGE_EXTRA_INFO_TYPE, kLedgeUp, kLedgeDown, location, vertices, triangles, extraEdgeInfo, type, portal, otherMeshID, edgeIndex: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetEdgeExtraInfo, fEpsilonSC, Set, a_navmesh, a_triangle, a_edge, data, capacity, unk0C, count, unk14, unk07, size, flags, start, end, other, scale, index, from, to, exitPoint, fromOnEdge, toOnEdge, a_triIndex, a_edgeIndex, a_outV0, a_outV1, a_otherEdge, a_fraction, matchingEdge, info, success, position, target, current, steps, targetOnEdge, positionOnEdge, next, edgeStart, edgeEnd, centre, edgeDirection, corners, sum, t: GUESS(low)
// NavmeshArray: GUESS(low) STANDIN
// Function11df7f0, Function11fb290: GUESS(low) STANDIN; the names of the units that define them
// Add, BSIntrusiveRefCounted, BSScrapArray, BSTSmartPointer, get: from bscore/BSScrapArray.h, labelled there
// QBuffer, QItems: the names the merged array header of bscore for scrap memory uses
// Agrees, CanCross, CrossingCallback11c2fa0, StraightWayFilter11c2fa0, a_from, a_to, callback: GUESS(low); the names of skyrim_shared/pathfinding/BSNavmeshRaycast_11c2fa0.h
// FindMatchingEdgeFunctorUseSmartPointers, Function11dfcf0, MatchEdgeFunctor, TraversalFunctor, a_otherNavmesh, a_otherTriangle, a_x, a_y, a_z, found, held, navmeshes, otherEdge, side: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"

// A point or a direction in the world.
struct NiPoint3
{
    // The origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    // A point from its components.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // Copies the three components.
    NiPoint3(const NiPoint3& other) : x(other.x), y(other.y), z(other.z) {}
    // Assigns the three components.
    NiPoint3& operator=(const NiPoint3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
    // The sum of two points.
    NiPoint3 operator+(const NiPoint3& other) const
    {
        NiPoint3 sum;
        sum.x = x + other.x;
        sum.y = y + other.y;
        sum.z = z + other.z;
        return sum;
    }
    // The direction from the other point to this one.
    NiPoint3 operator-(const NiPoint3& other) const
    {
        return NiPoint3(x - other.x, y - other.y, z - other.z);
    }
    // The point scaled by a factor.
    NiPoint3 operator*(float scale) const
    {
        return NiPoint3(x * scale, y * scale, z * scale);
    }
    // Scales the point.
    NiPoint3& operator*=(float scale)
    {
        x *= scale;
        y *= scale;
        z *= scale;
        return *this;
    }
    // Moves the point by a direction.
    NiPoint3& operator+=(const NiPoint3& other)
    {
        x += other.x;
        y += other.y;
        z += other.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// An engine array with typed elements, as BSTArray<T> of the community headers has them. A stand-in, as in BSNavmeshRaycast.h:
// the merged array header of bscore for these cannot be included together with bscore/BSScrapArray.h.
template <class T>
class NavmeshArray
{
public:
    // The number of elements.
    std::uint32_t size() const { return count; }
    // The storage, without the type of its elements.
    const void* QBuffer() const { return data; }
    // The first element.
    const T* QItems() const { return static_cast<const T*>(QBuffer()); }
    // One element.
    const T& operator[](std::uint32_t index) const { return QItems()[index]; }

    T* data;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t count;  // 10
    std::uint32_t unk14;  // 14
};

// A corner of the triangles of a navmesh.
struct BSNavmeshVertex
{
    NiPoint3 location;  // 0
};

// A triangle: its corners, its neighbours, and flags; the ray reads the lowest three as marks for edges with extra information.
struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];  // 0
    std::uint16_t triangles[3];  // 6
    std::uint32_t flags;  // C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// What kind of passage an edge with extra information is.
enum class EDGE_EXTRA_INFO_TYPE : std::int32_t
{
    kLedgeUp = 1,
    kLedgeDown = 2
};

// The edge of another navmesh that an edge leads to.
struct BSNavmeshTriangleEdgePortal
{
    std::uint32_t otherMeshID;  // 0
    std::uint16_t triangle;  // 4
    std::int8_t edgeIndex;  // 6
    std::uint8_t unk07;  // 7
};

// The extra information of an edge.
struct BSNavmeshEdgeExtraInfo
{
    EDGE_EXTRA_INFO_TYPE type;  // 0
    BSNavmeshTriangleEdgePortal portal;  // 4
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo) == 0xC, "BSNavmeshEdgeExtraInfo size");

struct BSFastNavmeshEdgeHandle;

// The walkable surface of a cell, reduced to what the ray uses. A stand-in (reconstruction/README.md, "Stand-ins"): the
// shared BSNavmesh.h does not declare these arrays, so this unit does not include it.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00

    // Finds the edge through which the way between two points leaves a triangle; -1 when it ends inside.
    int FindExitEdge(std::uint16_t triangle, int edge, const NiPoint3& from, const NiPoint3& to, NiPoint3& exitPoint, bool* fromOnEdge, bool* toOnEdge) const;
    // Gives the two ends of an edge.
    bool Function11df7f0(std::uint16_t a_triIndex, std::int32_t a_edgeIndex, NiPoint3& a_outV0, NiPoint3& a_outV1) const;
    // Gives the height of a triangle at a location.
    bool ComputeTriangleZForLocation(std::uint16_t triangle, const NiPoint3& location, float& z) const;
    // Finds the same edge in the neighbouring triangle, with the navmesh there held by a smart pointer.
    bool Function11dfcf0(std::uint16_t a_triangle, int a_edge, BSTSmartPointer<BSNavmesh>& a_otherNavmesh, std::uint16_t& a_otherTriangle, int& a_otherEdge) const;  // callee at 0x11dfcf0

    // The extra information of an edge, or null when it has none.
    const BSNavmeshEdgeExtraInfo* GetEdgeExtraInfo(std::uint16_t triangle, int edge) const
    {
        const BSNavmeshEdgeExtraInfo* info = nullptr;
        if (static_cast<std::uint32_t>(edge) <= 2) {
            if (triangles[triangle].flags & (1 << edge)) {
                std::uint16_t index = triangles[triangle].triangles[edge];
                if (index < extraEdgeInfo.size()) {
                    info = &extraEdgeInfo[index];
                }
            }
        }
        return info;
    }


    // The centre of a triangle.
    NiPoint3 GetCenter(std::uint16_t triangle) const
    {
        const BSNavmeshTriangle& corners = triangles[triangle];
        NiPoint3 centre = vertices[corners.vertices[0]].location;
        centre = centre + vertices[corners.vertices[1]].location;
        centre = centre + vertices[corners.vertices[2]].location;
        centre *= 0.333333f;
        return centre;
    }

    NavmeshArray<BSNavmeshVertex> vertices;  // 10
    NavmeshArray<BSNavmeshTriangle> triangles;  // 28
    NavmeshArray<BSNavmeshEdgeExtraInfo> extraEdgeInfo;  // 40
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "vertices offset");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "triangles offset");
static_assert(offsetof(BSNavmesh, extraEdgeInfo) == 0x40, "extraEdgeInfo offset");

// A triangle of a navmesh.
struct BSFastNavmeshTriHandle
{
    // Leaves the handle unset.
    BSFastNavmeshTriHandle() {}
    // Copies the navmesh and the triangle.
    BSFastNavmeshTriHandle(const BSFastNavmeshTriHandle& other) : navmesh(other.navmesh), triangle(other.triangle) {}
    // Assigns the navmesh and the triangle.
    BSFastNavmeshTriHandle& operator=(const BSFastNavmeshTriHandle& other)
    {
        Set(other.navmesh, other.triangle);
        return *this;
    }
    // Sets the handle to a triangle of a navmesh.
    void Set(BSNavmesh* a_navmesh, std::uint16_t a_triangle)
    {
        navmesh = a_navmesh;
        triangle = a_triangle;
    }

    BSNavmesh* navmesh;  // 00
    std::uint16_t triangle;  // 08
};

// One of the three edges of a triangle; -1 for none.
struct BSFastNavmeshEdgeHandle : BSFastNavmeshTriHandle
{
    int edge;  // 10
};

// An edge and a point on it.
struct BSFastNavmeshEdgeLocation : BSFastNavmeshEdgeHandle
{
    NiPoint3 location;  // 18
};
static_assert(sizeof(BSFastNavmeshEdgeLocation) == 0x28, "BSFastNavmeshEdgeLocation size");

// Finds the edge on the other side and adds the navmesh there to the list of the caller, unless it is the last one in it already.
class FindMatchingEdgeFunctorUseSmartPointers
{
public:
    // Gives the matching edge and tells whether there is one.
    bool operator()(const BSFastNavmeshEdgeHandle& edge, BSFastNavmeshEdgeHandle& matchingEdge) const
    {
        BSTSmartPointer<BSNavmesh> navmesh;
        std::uint16_t triangle = 0xFFFF;
        int otherEdge = -1;
        const bool found = edge.navmesh->Function11dfcf0(edge.triangle, edge.edge, navmesh, triangle, otherEdge);
        if (found) {
            BSScrapArray<BSTSmartPointer<BSNavmesh>>& held = navmeshes;
            if (held.size() == 0 || held[held.size() - 1].get() != navmesh.get()) {
                held.Add(navmesh);
            }
            matchingEdge.Set(navmesh.get(), triangle);
            matchingEdge.edge = otherEdge;
        }
        return found;
    }

    BSScrapArray<BSTSmartPointer<BSNavmesh>>& navmeshes;  // 00
};

namespace CombatNavmeshUtilities
{
    // Line of sight for a path: a ledge that leads up blocks it, a drop does not.
    class CheckPathingLineOfSightFilter
    {
    public:
        // Refuses a crossing over a ledge that leads up.
        bool operator()(const BSFastNavmeshEdgeLocation&, const BSFastNavmeshEdgeHandle&, const BSNavmeshEdgeExtraInfo* info) const
        {
            bool canTraverse = true;
            if (info) {
                canTraverse = info->type != EDGE_EXTRA_INFO_TYPE::kLedgeUp;
            }
            return canTraverse;
        }
    };
}


// A further condition that the caller may bring along. guess: the first virtual function is the destructor.
class CrossingCallback11c2fa0
{
public:
    virtual ~CrossingCallback11c2fa0();  // 0
    virtual bool CanCross(const BSFastNavmeshEdgeLocation& a_from, const BSFastNavmeshEdgeHandle& a_to) = 0;  // 1
};

// The test of a straight way along a path: the callback, if there is one, has to agree, and no ledge may lead up.
class StraightWayFilter11c2fa0
{
public:
    // Asks the callback if there is one.
    bool Agrees(const BSFastNavmeshEdgeLocation& from, const BSFastNavmeshEdgeHandle& to) const
    {
        return !callback || callback->CanCross(from, to);
    }

    // Refuses what the callback refuses and what the line of sight of a path refuses.
    bool operator()(const BSFastNavmeshEdgeLocation& from, const BSFastNavmeshEdgeHandle& to, const BSNavmeshEdgeExtraInfo* info) const
    {
        return Agrees(from, to) && CombatNavmeshUtilities::CheckPathingLineOfSightFilter()(from, to, info);
    }

    CrossingCallback11c2fa0* callback;  // 00
};

// Finds where two lines cross, seen from above, as a fraction of the way along the first one. Callee at 0x11fb290; the merged unit
// that has it takes points of x and y only, the first two members of these.
bool Function11fb290(const NiPoint3& start, const NiPoint3& end, const NiPoint3& from, const NiPoint3& to, float& a_fraction);

// A ray along a navmesh, from a location on it to a point.
class BSNavmeshRaycast
{
public:
    template <class MatchEdgeFunctor, class TraversalFunctor>
    bool Cast(MatchEdgeFunctor& matchEdge, TraversalFunctor& canTraverse, BSFastNavmeshEdgeLocation& result);

    // How far the ray steps from an edge toward the centre of the triangle, so that it does not lie on the edge.
    static const float fEpsilonSC;

    const BSFastNavmeshEdgeLocation& start;  // 00
    const NiPoint3& end;  // 08
};

// Walks the ray from triangle to triangle until it reaches the end point, an edge that may not be crossed, or the limit of
// 1000 steps. The result is the last edge reached, or the end point with its height on the navmesh when the walk succeeds.
template <class MatchEdgeFunctor, class TraversalFunctor>
bool BSNavmeshRaycast::Cast(MatchEdgeFunctor& matchEdge, TraversalFunctor& canTraverse, BSFastNavmeshEdgeLocation& result)
{
    bool success = start.navmesh != nullptr;
    if (success) {
        NiPoint3 position = start.location;
        NiPoint3 target = end;
        BSFastNavmeshEdgeLocation current = start;
        std::uint32_t steps = 0;
        do {
            bool targetOnEdge = false;
            {
                bool positionOnEdge = false;
                current.edge = current.navmesh->FindExitEdge(current.triangle, current.edge, position, target, current.location, &positionOnEdge, &targetOnEdge);
                if (positionOnEdge) {
                    // The point lies on an edge: move it inside and look again.
                    position += (current.navmesh->GetCenter(current.triangle) - position) * fEpsilonSC;
                    current.edge = current.navmesh->FindExitEdge(current.triangle, current.edge, position, target, current.location, &positionOnEdge, &targetOnEdge);
                }
            }
            if (current.edge != -1) {
                success = ++steps < 1000;
                if (success) {
                    const BSNavmeshEdgeExtraInfo* info = current.navmesh->GetEdgeExtraInfo(current.triangle, current.edge);
                    BSFastNavmeshEdgeHandle next;
                    success = matchEdge(current, next) && canTraverse(current, next, info);
                    if (success) {
                        if (info) {
                            // The edge leads somewhere else: go on from the same place on the edge there.
                            NiPoint3 edgeStart;
                            NiPoint3 edgeEnd;
                            success = next.navmesh->Function11df7f0(next.triangle, next.edge, edgeStart, edgeEnd);
                            if (success) {
                                float t = 0.5f;
                                Function11fb290(edgeStart, edgeEnd, position, target, t);
                                if (t > 1.0f) {
                                    t = 1.0f;
                                } else if (t < 0.0f) {
                                    t = 0.0f;
                                }
                                const NiPoint3 edgeDirection = edgeEnd - edgeStart;
                                position = edgeStart + edgeDirection * t;
                                NiPoint3 centre = next.navmesh->GetCenter(next.triangle);
                                position += (centre - position) * fEpsilonSC;

                                // When the end point lies behind the edge, the walk ends here.
                                const float side = (target.y - position.y) * edgeDirection.x - (target.x - position.x) * edgeDirection.y;
                                if (!(side > 0.0f)) {
                                    target = position;
                                }
                            }
                        }
                        if (success) {
                            if (targetOnEdge) {
                                target += (next.navmesh->GetCenter(next.triangle) - target) * fEpsilonSC;
                            }
                            static_cast<BSFastNavmeshEdgeHandle&>(current) = next;
                        }
                    }
                }
            }
        } while (success && current.edge != -1);

        result = current;
        if (success) {
            result.edge = -1;
            float z = target.z;
            // NOTE: original ignores whether a height was found; z then stays that of the end point.
            result.navmesh->ComputeTriangleZForLocation(result.triangle, target, z);
            result.location.x = target.x;
            result.location.y = target.y;
            result.location.z = z;
        }
    }
    return success;
}
