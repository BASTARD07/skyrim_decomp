// Source exposure: mixed (pinned image listing and project headers with run-time type information, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling names and code through the mesh, array and Boolean headers, and a Fallout 3 location reported by the origin check).
// Code origin: original traversal using shared mesh types and array operations.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00600000_o2.cpp:21039 resembles Buffer::~Buffer (a call to the shared array cleanup, reported by the origin check after drafting, not opened or adapted)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj1143cd0, Function1143cd0, Tree, Face, Plane, Box, Buffer, Build, Compute, Reset, IsNormalized3: GUESS(low) STANDIN; partial views for rebuilding the face tree.
// T, Reserve, a_count, capacity, doubled, a_margin, unk00, unk40, faces, tree, corners, links, plane, unk50, index, first, last: GUESS(low)
// Scalar, v, Point, a_point, Length, delta, p, xy, sum, root, value, boxes, nodes, indices, points, count, face, box, margin, extent: GUESS(low)
// hkgpAbstractMeshDefinitions, List, Item, hkgpMeshBase, Vertex, m_used, m_numUsed, m_next, m_position, hkVector4f, m_quad: from bshavok/hkgpAbstractMeshDefinitions_1152240.h and its includes, labelled there
// hkHeapArray, hkArray, hkArrayOps, Append, PushBack, ClearAndDeallocate, hkArrayUtil, kCapacityMask, hkContainerHeapAllocator, getAllocator, _reserve, _data, _size, _capacityAndFlags, hkBool: from hkArrayOps.h and hkBool.h and their includes, labelled there
#pragma once
#include "bshavok/hkgpAbstractMeshDefinitions_1152240.h"
#include "bshavok/hkArrayOps.h"
#include "bshavok/hkBool.h"

struct Obj1143cd0 : hkgpMeshBase
{
    struct Plane : hkVector4f
    {
        hkBool IsNormalized3(float) const;  // callee at 0xaa7540
    };

    struct Face : hkgpAbstractMeshDefinitions::List<Face>::Item
    {
        Vertex* corners[3];
        std::uintptr_t links[3];
        Plane plane;
        std::uint8_t unk50[0x18];
        int index;
    };

    // A coordinate vector copied as four packed values.
    struct Point : hkVector4f
    {
        Point() = default;
        // Copy the entire coordinate vector, including the fourth lane.
        Point(const Point& a_point) { m_quad = a_point.m_quad; }
    };

    struct Box
    {
        Point first;
        Point last;
    };

    struct Tree
    {
        void Reset();  // callee at 0x1134eb0
        void Build(const Box*, Face* const*, int, hkArray<int>&);  // callee at 0x11331d0
    };

    template <class T>
    struct Buffer : hkHeapArray<T>
    {
        // Release temporary tree input after the build.
        ~Buffer() { this->ClearAndDeallocate(); }

        // Grow the array by at least its current capacity.
        void Reserve(int a_count)
        {
            const int capacity = this->_capacityAndFlags & hkArrayUtil::kCapacityMask;
            if (capacity < a_count) {
                const int doubled = capacity * 2;
                hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), this, a_count < doubled ? doubled : a_count, sizeof(T));
            }
        }
    };

    // Extract the first component of a replicated scalar.
    static float Scalar(__m128 v)
    {
        float value;
        _mm_store_ss(&value, v);  // Use only the low lane as the scalar length.
        return value;
    }

    // Spatial diagonal of a bounding box.
    static __m128 Length(__m128 delta)
    {
        const __m128 p = _mm_mul_ps(delta, delta);  // Square the components of the diagonal.
        const __m128 xy = _mm_add_ss(_mm_shuffle_ps(p, p, 0x55), p);  // Sum the first two squared components.
        const __m128 sum = _mm_add_ss(_mm_shuffle_ps(p, p, 0xaa), xy);  // Include the third squared component.
        const __m128 root = _mm_sqrt_ss(_mm_shuffle_ps(sum, sum, 0));  // Take the square root of the squared length.
        return _mm_shuffle_ps(root, root, 0);  // Replicate the length across all lanes.
    }

    static void Compute(const hkVector4f* const*, int, Box&);  // callee at 0xaa7c30
    void Function1143cd0(float a_margin);

    std::uint8_t unk00[0x28];
    hkgpAbstractMeshDefinitions::List<Face> faces;
    std::uint8_t unk40[0x10];
    Tree tree;
};
