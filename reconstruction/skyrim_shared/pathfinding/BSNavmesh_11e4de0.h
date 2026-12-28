// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations use CrashLogger PDB layouts.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSNavmeshInfoMap, bsNavmeshInfoMapInstance: declared in BSNavmeshInfoMap.h
// BSNavmesh_11e4de0, vertices, triangles, extraEdgeInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmesh
// BSNavmeshVertex_11e4de0, x, y, z, BSNavmeshTriangle_11e4de0, vertices, triangles, triangleFlags: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshTriangle
// BSNavmeshEdgeExtraInfo_11e4de0, type, portal: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshEdgeExtraInfo
// BSNavmeshTriangleEdgePortal_11e4de0, otherMeshID, triangle: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshTriangleEdgePortal
// BSNavmeshInfo_11e4de0, BSNavmeshInfoMap_11e4de0, GetNavMeshInfoFixID, GetNavmeshInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NavmeshMemContextGuard_11e4de0, navmeshMemContext_11e4de0, kNavmeshMemContext, previous: GUESS(low)
// DisconnectEdge, GetMatchingEdge, ResetEdgeExtraInfo, RemoveEdgeExtraInfo, GetTriangle, GetEdgeExtraInfo, GetLoadedNavmesh, GetNavmeshID, IsPortalEdge, kNoTriangle, kEdgeCount: GUESS(low)
// refCount, ptr, entries, capacity, size, Data, unk14, unk0C, unk0A: GUESS(low)
// DecRef, IncRef, NavmeshArray_11e4de0, NavmeshPointer_11e4de0, NavmeshRefCounted_11e4de0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "BSNavmeshInfoMap.h"

// The calling thread's current memory context.
extern __declspec(thread) std::uint32_t navmeshMemContext_11e4de0;

// Selects a memory context for the current scope.
class NavmeshMemContextGuard_11e4de0
{
public:
    explicit NavmeshMemContextGuard_11e4de0(std::uint32_t a_context) :
        previous(navmeshMemContext_11e4de0)
    {
        navmeshMemContext_11e4de0 = a_context;
    }

    ~NavmeshMemContextGuard_11e4de0()
    {
        navmeshMemContext_11e4de0 = previous;
    }

private:
    std::uint32_t previous;  // 00
};
static_assert(sizeof(NavmeshMemContextGuard_11e4de0) == 0x4, "NavmeshMemContextGuard_11e4de0 size");

// The reference count a navmesh shares between engine threads.
class NavmeshRefCounted_11e4de0
{
public:
    // Navmesh references are taken on several engine threads, so the count changes atomically.
    void IncRef() { _InterlockedIncrement(&refCount); }
    // Atomic for the same reason; returns the remaining count.
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount)); }

    // volatile: shared between threads and changed only through the interlocked intrinsics
    volatile long refCount;  // 00
    std::uint32_t unk0C;     // 04
};
static_assert(sizeof(NavmeshRefCounted_11e4de0) == 0x8, "NavmeshRefCounted_11e4de0 size");

// Holds one reference to a shared object.
template <class T>
class NavmeshPointer_11e4de0
{
public:
    NavmeshPointer_11e4de0() :
        ptr(nullptr)
    {}

    explicit NavmeshPointer_11e4de0(T* a_ptr) :
        ptr(a_ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    ~NavmeshPointer_11e4de0()
    {
        if (ptr && ptr->DecRef() == 0) {
            delete ptr;
        }
    }

    NavmeshPointer_11e4de0& operator=(const NavmeshPointer_11e4de0& a_rhs)
    {
        if (ptr != a_rhs.ptr) {
            if (a_rhs.ptr) {
                a_rhs.ptr->IncRef();
            }
            T* old = ptr;
            ptr = a_rhs.ptr;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* operator->() const { return ptr; }

private:
    T* ptr;  // 00
};

template <class T>
class NavmeshArray_11e4de0
{
public:
    T* Data() { return entries; }
    T& operator[](std::uint32_t a_index)
    {
        T* first = Data();
        return first[a_index];
    }

    T* entries;              // 00
    std::uint64_t capacity;  // 08
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

struct BSNavmeshVertex_11e4de0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(BSNavmeshVertex_11e4de0) == 0xC, "BSNavmeshVertex_11e4de0 size");

struct BSNavmeshTriangle_11e4de0
{
    static constexpr std::int32_t kEdgeCount = 3;

    // A portal edge leads to another navmesh; its link is an index into the extra edge info.
    bool IsPortalEdge(std::int32_t a_edge) const { return (triangleFlags & (1u << a_edge)) != 0; }

    std::uint16_t vertices[3];    // 00
    std::uint16_t triangles[3];   // 06
    std::uint32_t triangleFlags;  // 0C
};
static_assert(offsetof(BSNavmeshTriangle_11e4de0, triangles) == 0x6, "BSNavmeshTriangle_11e4de0::triangles offset");
static_assert(sizeof(BSNavmeshTriangle_11e4de0) == 0x10, "BSNavmeshTriangle_11e4de0 size");

// Names a triangle of another navmesh.
struct BSNavmeshTriangleEdgePortal_11e4de0
{
    std::uint32_t otherMeshID;  // 00
    std::uint16_t triangle;     // 04
    std::uint16_t unk0A;        // 06
};
static_assert(sizeof(BSNavmeshTriangleEdgePortal_11e4de0) == 0x8, "BSNavmeshTriangleEdgePortal_11e4de0 size");

struct BSNavmeshEdgeExtraInfo_11e4de0
{
    std::int32_t type;                           // 00
    BSNavmeshTriangleEdgePortal_11e4de0 portal;  // 04
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo_11e4de0) == 0xC, "BSNavmeshEdgeExtraInfo_11e4de0 size");

class BSNavmesh_11e4de0;

class BSNavmeshInfo_11e4de0
{
public:
    // Hands out the navmesh without a reference; false when it is not loaded.
    bool GetLoadedNavmesh(BSNavmesh_11e4de0*& a_navmesh) const;  // callee at 0x11eaaa0
};

class BSNavmeshInfoMap_11e4de0 : public BSNavmeshInfoMap
{
public:
    virtual BSNavmeshInfo_11e4de0* GetNavMeshInfoFixID(std::uint32_t a_id);  // 01
    virtual BSNavmeshInfo_11e4de0* GetNavmeshInfo(std::uint32_t a_id);       // 02
};

class BSNavmesh_11e4de0 : public NavmeshRefCounted_11e4de0
{
public:
    // Marks an edge without a neighbour.
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    virtual ~BSNavmesh_11e4de0();          // 00
    virtual std::uint32_t GetNavmeshID();  // 01

    // Severs the link across an edge, on both sides of it.
    void DisconnectEdge(std::uint16_t a_triangle, std::int32_t a_edge);  // compared: 0x11e4de0

    // Finds the same edge as seen from the triangle on its other side.
    bool GetMatchingEdge(std::uint16_t a_triangle, std::int32_t a_edge, BSNavmesh_11e4de0*& a_otherMesh,
        std::uint16_t& a_otherTriangle, std::int32_t& a_otherEdge);  // callee at 0x11dfdd0

    // The same, holding a reference to the other navmesh.
    bool GetMatchingEdge(std::uint16_t a_triangle, std::int32_t a_edge,
        NavmeshPointer_11e4de0<BSNavmesh_11e4de0>& a_otherMesh, std::uint16_t& a_otherTriangle, std::int32_t& a_otherEdge)
    {
        BSNavmesh_11e4de0* otherMesh = nullptr;
        if (GetMatchingEdge(a_triangle, a_edge, otherMesh, a_otherTriangle, a_otherEdge)) {
            a_otherMesh = NavmeshPointer_11e4de0<BSNavmesh_11e4de0>(otherMesh);
            return true;
        }
        return false;
    }

    // Clears an edge's portal, adding the extra info first when the edge has none.
    BSNavmeshEdgeExtraInfo_11e4de0* ResetEdgeExtraInfo(std::uint16_t a_triangle, std::int32_t a_edge);  // callee at 0x11e4c50

    // Drops one extra info entry and renumbers the edges that refer to it.
    void RemoveEdgeExtraInfo(std::uint16_t a_index);  // callee at 0x11df120

    BSNavmeshTriangle_11e4de0* GetTriangle(std::uint16_t a_triangle)
    {
        return a_triangle < triangles.size ? &triangles[a_triangle] : nullptr;
    }

    BSNavmeshEdgeExtraInfo_11e4de0* GetEdgeExtraInfo(std::uint16_t a_triangle, std::int32_t a_edge)
    {
        if (static_cast<std::uint32_t>(a_edge) < BSNavmeshTriangle_11e4de0::kEdgeCount &&
            triangles[a_triangle].IsPortalEdge(a_edge)) {
            const std::uint32_t index = triangles[a_triangle].triangles[a_edge];
            if (index < extraEdgeInfo.size) {
                return &extraEdgeInfo[index];
            }
        }
        return nullptr;
    }

    NavmeshArray_11e4de0<BSNavmeshVertex_11e4de0> vertices;              // 10
    NavmeshArray_11e4de0<BSNavmeshTriangle_11e4de0> triangles;           // 28
    NavmeshArray_11e4de0<BSNavmeshEdgeExtraInfo_11e4de0> extraEdgeInfo;  // 40
};
static_assert(offsetof(BSNavmesh_11e4de0, refCount) == 0x08, "BSNavmesh_11e4de0::refCount offset");
static_assert(offsetof(BSNavmesh_11e4de0, triangles) == 0x28, "BSNavmesh_11e4de0::triangles offset");
static_assert(offsetof(BSNavmesh_11e4de0, extraEdgeInfo) == 0x40, "BSNavmesh_11e4de0::extraEdgeInfo offset");
