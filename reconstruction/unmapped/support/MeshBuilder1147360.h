// Source exposure: mixed (the pinned image listing; through bshavok/BlockList_10ebfc0.h and bshavok/hkContainerHeapAllocator.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Vector41147360, x, y, z, w, a_other, Vertex1147360, unk00, position, Triangle1147360, previous, next, vertices, links, plane, index, unk54, unk58, unk5C, unk60, unk68, unk6C, ListTriangle1147360, block, TriangleList1147360, Add, GetLast, a_triangle, MeshBuilder1147360, AddTriangle, a_first, a_second, a_third, ComputePlane, a_plane, a_normalize, triangles: GUESS(low)
// BlockList, current: from bshavok/BlockList_10ebfc0.h, labelled there
#pragma once

#include "../../bshavok/BlockList_10ebfc0.h"

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

// Four floats that are loaded at once.
struct alignas(16) Vector41147360
{
    // Takes over all four numbers at once.
    Vector41147360& operator=(const Vector41147360& a_other)
    {
        // One aligned load of all four numbers; the store does not ask for alignment.
        _mm_storeu_ps(&x, _mm_load_ps(&a_other.x));
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct Vertex1147360
{
    std::uint64_t  unk00[4];  // 00
    Vector41147360 position;  // 20
};

// One triangle of the mesh with its three corners.
struct Triangle1147360
{
    Triangle1147360* previous;     // 00
    Triangle1147360* next;         // 08
    Vertex1147360*   vertices[3];  // 10
    std::uint64_t    links[3];     // 28
    Vector41147360   plane;        // 40
    std::int32_t     index;        // 50
    std::uint32_t    unk54;        // 54
    std::uint32_t    unk58;        // 58
    std::uint32_t    unk5C;        // 5C, not copied
    std::uint64_t    unk60;        // 60
    std::uint32_t    unk68;        // 68
    std::uint32_t    unk6C;        // 6C, not copied
};
static_assert(sizeof(Triangle1147360) == 0x70, "Triangle1147360 size");

// A triangle in the list. It remembers the block it was taken from.
struct ListTriangle1147360 : Triangle1147360
{
    BlockList<ListTriangle1147360>::Block* block;  // 70
};
static_assert(sizeof(ListTriangle1147360) == 0x80, "ListTriangle1147360 size");

// Keeps the triangles of a mesh. It is the list that Item1152400 stands for in bshavok/Item1152400.cpp, whose AddBlock is the
// callee at 0x1152400.
class TriangleList1147360 : public BlockList<ListTriangle1147360>
{
public:
    // Puts a copy of a triangle at the end of the list and returns the copy.
    Triangle1147360* Add(const Triangle1147360& a_triangle);  // compared: 0x11520d0

private:
    // The triangle that was added last.
    Triangle1147360* GetLast() const { return static_cast<Triangle1147360*>(current); }
};

class MeshBuilder1147360
{
public:
    Triangle1147360* AddTriangle(Vertex1147360* a_first, Vertex1147360* a_second, Vertex1147360* a_third);  // compared: 0x1147360

    // Works out the plane through three points; bshavok/HullBuilder_11401a0.h declares it as ComputePlane11401f0.
    bool ComputePlane(const Vector41147360& a_first, const Vector41147360& a_second, const Vector41147360& a_third, Vector41147360& a_plane, bool a_normalize);  // callee at 0x11401f0

    std::uint64_t       unk00[5];   // 00
    TriangleList1147360 triangles;  // 28
};
