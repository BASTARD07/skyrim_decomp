// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names; community declarations; names from a sibling decompilation, through merged units; an earlier draft of this function that records no sources of its own).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: the array, counting and release helpers (PlainHeapArray, PlainSmallArray, OwningSmallArray, BSPathingAvoidNodeArray, AvoidNodesPointer, Empty, RemoveRange) use the forms of the merged bscore/BSScrapArray.h, whose header names its CommonLibSSE-NG sources (MIT)
// Resemblance: found by the origin check after drafting; not opened for this file: CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) src/RE/N/NiPoint3.cpp:33 (NiPoint3::operator-), src/RE/N/NiPoint3.cpp:134 (NiPoint3::SqrLength); powerof3/CommonLibSSE@654e55f (GPL-3.0) src/RE/N/NiPoint3.cpp:38 (NiPoint3::operator-), src/RE/N/NiPoint3.cpp:202 (NiPoint3::SqrLength)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the origin check after drafting; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the origin check after drafting; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (found by the origin check after drafting; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive_ob1_variant.cpp:1369 resembles NiPoint3::SqrLength (found by the origin check after drafting; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45175 resembles NiPoint3::SqrLength (found by the origin check after drafting; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:147 resembles NiPoint3::SqrLength (found by the origin check after drafting; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140860000_9_f2.cpp:901 resembles NiPoint3::Length (found by the origin check after drafting; not opened for this file; CC0-1.0)
// NiPoint3, x, y, z, SqrLength, Length, a_rhs, a_x, a_y, a_z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh, BSPathingCell: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSPathingLocation, location, GetNavMeshAndTriangle, BSPathingRequest: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSPathing, BSNavmeshSearch, BSNavmeshSearchFilters, INavmeshSearchFilterSet: STANDIN EXE_RTTI
// BSFastNavmeshTriHandle, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, iEdgeIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unit Pathing_4d8a20.h
// CanCrossEdge, BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unit BSNavmeshSearchHideFilter_4ee7d0.h
// NavmeshSearchHighLevelSolutionFilter, NavmeshSearchBadNodeFilter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unit BSNavmeshSearchHideFilter_4ee7d0.h
// BSNavmeshFlagFilters: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unit BSNavmeshSearchHideFilter_4ee7d0.h
// GetPotentialNavMeshInfoForLocation, GetAllLoadedNavmeshes1, GetAllLoadedNavmeshes2, a_retNavMeshes, a_cell, BSTScrapHashMap: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); as in the merged Pathing.h
// PlainHeapArray, clear, PlainSmallArray, OwningSmallArray, Free, AvoidNodesPointer, Acquire, Release, IncRef, DecRef, NavmeshReadLock, Empty, RemoveRange: GUESS(low); helpers named here
// RemoveElements_ce0980: CRASHLOGGER_PDB(59818@2026.10.24); the name there is BSTArray::RemoveElements
// BSReadWriteLock, _writerThread, _lock, LockForRead, UnlockForRead: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bscore/BSReadWriteLock.h
// g_lock33508f0: GUESS(low); as in bscore/BSReadWriteLock_ef20.h
// Function11ba150, Function11b7580, Function11df7f0, Function11fb1a0, Function11ff790: GUESS(low); named after their addresses
// kPathingMemContext, kNoTriangle, nodes, refCount, avoidNodes: GUESS(low)
// a_start, a_goal, a_avoidNodes, a_lengthOut, a_nodesOut, a_edgesOut, a_filters, a_request, a_navMeshes, a_badNodes, a_navMeshOut, a_triangleOut, a_triangle, a_edge, a_startOut, a_endOut, a_nodes, a_segmentStart, a_segmentEnd, a_from, a_to, a_hitOut, a_size, a_data, a_count, a_elemSize, a_array, a_index, old, count, item: GUESS(low)
// unk10, unkA0, unk008: GUESS(low); named by offset
// mesh, position, triangle, BSPathingLockData, NavmeshSearchTraversalData, a_data, a_inOutCost, LockMeshes, NavmeshSearchDistFromCenterFilter, NavmeshSearchDoorFilter, NavmeshSearchLedgeFilter, bCanOpenDoors, fBadNodeCostMultiplier, fSqrRadius, rBadNodes, rCenter, rHighLevelSolution, spActorLockData, AvoidNodeFilter, BSNavmeshFlagCosts, BadNodeFilter, DistFromCenterFilter, DoorFilter, EdgeLengthFilter, FlagCostsA, HighLevelSolutionFilter, LedgeFilter, TriangleFlagsFilter, fChangedFlagCost, fDoesntHaveFlagCost, fHasFlagCost, uiCantHaveFlags, uiFlag, uiMustHaveFlags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <math.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSScrapArray.h"
#include "unmapped/support/Segments_11facd0.h"

class BSNavmeshInfo;
class BSPathingCell;
struct NavmeshSearchTraversalData;

template <class Key, class T>
class BSTScrapHashMap;

// guess: the allocation context used for pathing
constexpr std::uint32_t kPathingMemContext = 0x4B;

// A point or a direction in the world.
struct NiPoint3
{
    // The origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Copies the three components.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Assigns the three components.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // The way from the other point to this one.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    // The square of the length, for comparing two directions.
    float SqrLength() const { return x * x + y * y + z * z; }
    float Length() const { return sqrtf(SqrLength()); }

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

    // guess: hands out both ends of a triangle edge.
    bool Function11df7f0(std::uint16_t a_triangle, std::int32_t a_edge, NiPoint3& a_startOut, NiPoint3& a_endOut) const;  // callee at 0x11df7f0
};

// A place in the world and, once worked out, the navmesh triangle it lies on. Partial view.
class BSPathingLocation
{
public:
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    // guess: tells whether the location is one a path can start or end at.
    bool Function11b7580() const;  // callee at 0x11b7580

    // Hands out the loaded navmesh and the triangle; false when there is none.
    bool GetNavMeshAndTriangle(BSTSmartPointer<BSNavmesh>& a_navMeshOut, std::uint16_t& a_triangleOut) const;  // callee at 0x11b6f20

    NiPoint3 location;  // 00
};

// A triangle of a mesh.
struct BSFastNavmeshTriHandle
{
    BSNavmesh*    mesh;      // 00
    std::uint16_t triangle;  // 08
};
static_assert(sizeof(BSFastNavmeshTriHandle) == 0x10, "BSFastNavmeshTriHandle size");

// A triangle of a mesh and a point in it.
struct BSFastNavmeshTriLocation : BSFastNavmeshTriHandle
{
    NiPoint3 position;  // 10
};
static_assert(offsetof(BSFastNavmeshTriLocation, position) == 0x10, "BSFastNavmeshTriLocation::position offset");
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

// One edge of a triangle.
struct BSFastNavmeshEdgeHandle : BSFastNavmeshTriHandle
{
    std::int32_t iEdgeIndex;  // 10
};
static_assert(offsetof(BSFastNavmeshEdgeHandle, iEdgeIndex) == 0x10, "BSFastNavmeshEdgeHandle::iEdgeIndex offset");
static_assert(sizeof(BSFastNavmeshEdgeHandle) == 0x18, "BSFastNavmeshEdgeHandle size");

// An engine array on the heap whose elements need no destructor of their own.
template <class T>
class PlainHeapArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~PlainHeapArray() { clear(); }

    // Gives the storage back.
    void clear()
    {
        if (_data) {
            Free();
            _size = 0;
        }
    }
};

// Triangles a search should stay away from, shared by the requests that use them.
class BSPathingAvoidNodeArray
{
public:
    // Empties the array before its members go.
    ~BSPathingAvoidNodeArray() { nodes.clear(); }

    // Adds one holder and returns the new count.
    long IncRef()
    {
        atomic_ref<long> count(refCount);
        return ++count;
    }

    // Drops one holder and returns how many are left.
    long DecRef()
    {
        atomic_ref<long> count(refCount);
        return --count;
    }

    PlainHeapArray<BSFastNavmeshTriLocation> nodes;     // 00
    long                                      refCount;  // 18
};
static_assert(offsetof(BSPathingAvoidNodeArray, refCount) == 0x18, "BSPathingAvoidNodeArray::refCount offset");
static_assert(sizeof(BSPathingAvoidNodeArray) == 0x20, "BSPathingAvoidNodeArray size");

// Holds one reference to an array of nodes to avoid.
class AvoidNodesPointer
{
public:
    // Takes a reference to an array; there may be none.
    explicit AvoidNodesPointer(BSPathingAvoidNodeArray* a_nodes) : nodes(a_nodes) { Acquire(a_nodes); }

    // Gives the reference back.
    ~AvoidNodesPointer() { Release(nodes); }

    // Takes a reference on the new array before giving the old one back.
    AvoidNodesPointer& operator=(const AvoidNodesPointer& a_rhs)
    {
        BSPathingAvoidNodeArray* const old = nodes;
        if (old != a_rhs.nodes) {
            Acquire(a_rhs.nodes);
            nodes = a_rhs.nodes;
            Release(old);
        }
        return *this;
    }

private:
    // Counts one more holder of an array; there may be none.
    void Acquire(BSPathingAvoidNodeArray* a_nodes)
    {
        if (a_nodes) {
            a_nodes->IncRef();
        }
    }

    // The last holder deletes the array.
    void Release(BSPathingAvoidNodeArray* a_nodes)  // also at 0x4ee980
    {
        if (a_nodes && a_nodes->DecRef() == 0) {
            delete a_nodes;
        }
    }

    BSPathingAvoidNodeArray* nodes;  // 00
};

// A request for a path. Partial view.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    BSPathingRequest();           // callee at 0x11cb830
    virtual ~BSPathingRequest();  // 00

    std::uint64_t     unk10[0x11];  // 10
    AvoidNodesPointer avoidNodes;   // 98
    std::uint64_t     unkA0[0xC];   // A0
};
static_assert(offsetof(BSPathingRequest, avoidNodes) == 0x98, "BSPathingRequest::avoidNodes offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

// A small array that destroys its elements; the first N are stored inline.
template <class T, std::uint32_t N>
class OwningSmallArray : public BSTSmallArrayHeapAllocator<N * sizeof(T)>, public BSTArrayBase
{
public:
    // Destroys the elements in order, then gives the storage back.
    ~OwningSmallArray()
    {
        if (this->GetData()) {
            const std::uint32_t count = _size;
            const T*            item = static_cast<const T*>(this->GetData());
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Free();
            _size = 0;
        }
    }

    void Free();  // callee at 0xce2900
};

// The locks an actor can open. Partial view.
class BSPathingLockData : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingLockData();  // 00
};

// A small array whose elements need no destructor of their own; the first N are stored inline.
template <class T, std::uint32_t N>
class PlainSmallArray : public BSTSmallArrayHeapAllocator<N * sizeof(T)>, public BSTArrayBase
{
public:
    // Gives the storage back.
    ~PlainSmallArray()
    {
        if (this->_capacity < 0 || this->heap) {
            Free();
            _size = 0;
        }
    }

    void Free();  // callee at 0xce2900
};

// Decides which edges a navmesh search may cross and what that costs.
struct INavmeshSearchFilterSet
{
    virtual ~INavmeshSearchFilterSet();  // 00; callee at 0x11fede0
    virtual bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) = 0;  // 01
};

struct NavmeshSearchHighLevelSolutionFilter
{
    const BSScrapArray<BSNavmeshInfo*>&              rHighLevelSolution;  // 000
    OwningSmallArray<BSTSmartPointer<BSNavmesh>, 32> LockMeshes;          // 008
};

// Has no members; it only stands for a rule.
struct NavmeshSearchLedgeFilter
{
};

struct NavmeshSearchDistFromCenterFilter
{
    const NiPoint3* rCenter;     // 00
    float           fSqrRadius;  // 08
};

struct NavmeshSearchDoorFilter
{
    BSTSmartPointer<BSPathingLockData> spActorLockData;  // 00
    bool                               bCanOpenDoors;    // 08
};

struct NavmeshSearchBadNodeFilter
{
    const BSScrapArray<BSFastNavmeshEdgeHandle>* rBadNodes;               // 00
    float                                        fBadNodeCostMultiplier;  // 08
};

struct BSNavmeshFlagCosts
{
    std::uint32_t uiFlag;               // 00
    float         fHasFlagCost;         // 04
    float         fDoesntHaveFlagCost;  // 08
    float         fChangedFlagCost;     // 0C
};

struct BSNavmeshFlagFilters
{
    PlainSmallArray<BSNavmeshFlagCosts, 4> FlagCostsA;       // 00
    std::uint32_t                           uiMustHaveFlags;  // 50
    std::uint32_t                           uiCantHaveFlags;  // 54
};
static_assert(sizeof(BSNavmeshFlagFilters) == 0x58, "BSNavmeshFlagFilters size");

// The filters every search uses.
struct BSNavmeshSearchFilters : INavmeshSearchFilterSet
{
    BSNavmeshSearchFilters(const BSPathingRequest& a_request, const BSScrapArray<BSNavmeshInfo*>& a_navMeshes,
        const BSScrapArray<BSFastNavmeshEdgeHandle>& a_badNodes);  // callee at 0x11fee00

    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) override;  // 01; callee at 0x11ff100

    NavmeshSearchHighLevelSolutionFilter HighLevelSolutionFilter;  // 008
    NavmeshSearchLedgeFilter             LedgeFilter;              // 120
    NavmeshSearchDistFromCenterFilter    DistFromCenterFilter;     // 128
    NavmeshSearchDoorFilter              DoorFilter;               // 138
    NavmeshSearchBadNodeFilter           BadNodeFilter;            // 148
    BSNavmeshFlagFilters                 TriangleFlagsFilter;      // 158
    AvoidNodesPointer                    AvoidNodeFilter;          // 1B0
    float                                EdgeLengthFilter;         // 1B8
};
static_assert(offsetof(BSNavmeshSearchFilters, TriangleFlagsFilter) == 0x158, "BSNavmeshSearchFilters::TriangleFlagsFilter offset");
static_assert(sizeof(BSNavmeshSearchFilters) == 0x1C0, "BSNavmeshSearchFilters size");

// The triangle search all navmesh searches build on. Partial view.
class BSNavmeshSearch
{
public:
    BSNavmeshSearch();           // callee at 0x11ff670
    virtual ~BSNavmeshSearch();  // 00; callee at 0x11ff770

    // guess: finds the triangles from the start to the goal and the edges between them; false when there is no way.
    bool Function11ff790(const BSFastNavmeshTriLocation& a_start, const BSFastNavmeshTriLocation& a_goal, BSScrapArray<BSFastNavmeshTriLocation>& a_nodesOut,
        BSScrapArray<BSFastNavmeshEdgeHandle>& a_edgesOut, INavmeshSearchFilterSet& a_filters);  // callee at 0x11ff790

    std::uint64_t unk008[0x35];  // 008
};
static_assert(sizeof(BSNavmeshSearch) == 0x1B0, "BSNavmeshSearch size");

// guess: gives the point where a line through two points leaves a segment; false when they do not meet.
bool Function11fb1a0(const NiPoint3& a_segmentStart, const NiPoint3& a_segmentEnd, const NiPoint3& a_from, const NiPoint3& a_to, NiPoint3& a_hitOut);  // callee at 0x11fb1a0

// Moves the elements behind a removed range down over it.
void RemoveElements_ce0980(void* a_size, void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_elemSize);  // callee at 0xce0980

// Forgets the elements and keeps the storage; for elements that need no destructor.
template <class T>
void Empty(BSScrapArray<T>& a_array)
{
    if (a_array.data()) {
        a_array._size = 0;
    }
}

// Destroys a run of elements and closes the gap; the storage stays.
template <class T>
void RemoveRange(BSScrapArray<T>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    if (a_count == a_array.size()) {
        a_array.clear(false);
    } else {
        T* item = &a_array[a_index];
        for (std::uint32_t i = 0; i < a_count; ++i) {
            item->~T();
            ++item;
        }
        RemoveElements_ce0980(&a_array._size, a_array._data, a_index, a_index + a_count, a_array.size() - a_index - a_count, sizeof(T));
        a_array._size -= a_count;
    }
}

// A lock many readers or one writer can hold. Partial view.
class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

private:
    std::uint32_t          _writerThread;  // 00
    volatile std::uint32_t _lock;          // 04 // volatile: every thread that takes or gives back the lock changes this word
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

// guess: guards the loaded navmeshes.
extern BSReadWriteLock g_lock33508f0;

// Holds the read side of the navmesh lock for the length of a scope.
class NavmeshReadLock
{
public:
    // Waits for the lock.
    NavmeshReadLock() { g_lock33508f0.LockForRead(); }

    // Gives the lock back.
    ~NavmeshReadLock() { g_lock33508f0.UnlockForRead(); }
};

// The path search that is not tied to one game. Partial view.
class BSPathing
{
public:
    // guess: works out a path over the loaded navmeshes; gives its length and its nodes when asked to.
    bool Function11ba150(const BSPathingLocation& a_start, const BSPathingLocation& a_goal, BSPathingAvoidNodeArray* a_avoidNodes,
        float* a_lengthOut, BSScrapArray<BSFastNavmeshTriLocation>* a_nodesOut);  // compared: 0x11ba150

    virtual ~BSPathing();  // 00
    virtual BSTArray<BSNavmeshInfo*>* GetPotentialNavMeshInfoForLocation(BSPathingCell* a_cell) = 0;  // 01
    virtual bool GetAllLoadedNavmeshes1(BSTScrapHashMap<std::uint32_t, BSTSmartPointer<BSNavmesh>>& a_retNavMeshes) = 0;  // 02
    virtual bool GetAllLoadedNavmeshes2(BSScrapArray<BSNavmeshInfo*>& a_retNavMeshes) = 0;  // 03
};
