// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, community declarations, CrashLogger PDB names, the 2013 sibling symbol map and sibling source similarities).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_od.cpp:11674 resembles hkGeometry::operator new (operatornew in the origin check) (found by a similarity scan after drafting; that file was not opened for the scan or for the placement form; nothing was adapted from it here; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Triangle, a, b, c, material, a_size, a_place, AppendTrianglesTo, AppendVerticesTo, hkGeometry, vertices, triangles, GeometryUtil, Append: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

struct Triangle
{
    std::int32_t a;         // 00
    std::int32_t b;         // 04
    std::int32_t c;         // 08
    std::int32_t material;  // 0C
};
void AppendTrianglesTo(hkArray<Triangle>& a_array, hkMemoryAllocator& a_allocator, const Triangle* a_items, std::int32_t a_numItems);  // callee at 0x10ebdd0
void AppendVerticesTo(hkArray<hkVector4>& a_array, hkMemoryAllocator& a_allocator, const hkVector4* a_items, std::int32_t a_numItems);     // callee at 0x10ebf20
struct hkGeometry
{
    // Allocate the two arrays' owner from the calling thread's heap.
    static void* operator new(std::size_t a_size)
    {
        return hkMemoryRouter::AllocateBlock(a_size);
    }
    static void* operator new(std::size_t, void* a_place) { return a_place; }

    hkArray<hkVector4> vertices;   // 00
    hkArray<Triangle> triangles;  // 10
};
struct GeometryUtil
{
    static void Append(void* a_unused, hkGeometry& a_target, const hkGeometry& a_source);
};
