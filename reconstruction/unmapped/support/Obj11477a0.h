// Source exposure: mixed (pinned image and shared headers with community, CrashLogger PDB, symbol map and sibling declarations and Fallout 4 sibling code through shared mesh and array headers, plus a Fallout 3 resemblance reported by the origin check on Obj1143cd0).
// Code origin: original reconstruction using shared mesh and array helpers. Buffer follows Obj1143cd0.h (MIT).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00600000_o2.cpp:21039 resembles Buffer::~Buffer (a call to the shared array cleanup, not opened or adapted)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj11477a0, Function11477a0, count, planes, seeds, Buffer, Collect, Normalized, Alignment, Previous, unk00, unk3C: GUESS(low) STANDIN; planar regions.
// a_cosine, a_distance, a_material, a_left, a_right, a_edge, p, xy, sum, value, faces, pending, i, face, plane, other, edge, offset, valid: GUESS(low)
// hkgpMeshBase, Triangle, Edge, twin, next, nextIndex, triangle, index, m_material, m_plane, m_quad, hkVector4f, unk54: from hkgpMeshBase.h and its includes, labelled there. unk54 holds the plane index here.
// hkHeapArray, hkArray, hkArrayOps, Append, PushBack, ClearAndDeallocate, _data, _size, hkBool: from hkArrayOps.h and hkBool.h and their includes, labelled there
#pragma once
#include "bshavok/hkgpMeshBase.h"
#include "bshavok/hkArrayOps.h"
#include "bshavok/hkBool.h"
#include <cmath>

struct Obj11477a0 : hkgpMeshBase
{
    template <class T>
    struct Buffer : hkHeapArray<T>
    {
        // Release temporary face and edge storage after grouping.
        ~Buffer() { this->ClearAndDeallocate(); }
    };

    // Dot product of the normals, excluding the offsets.
    static float Alignment(const hkVector4f& a_left, const hkVector4f& a_right)
    {
        const auto p = _mm_mul_ps(a_left.m_quad, a_right.m_quad);  // Multiply corresponding normal components.
        const auto xy = _mm_add_ss(_mm_shuffle_ps(p, p, 0x55), p);  // Add the first two products.
        const auto sum = _mm_add_ss(_mm_shuffle_ps(p, p, 0xaa), xy);  // Add the third product only.
        float value;
        _mm_store_ss(&value, sum);  // Extract the scalar dot product.
        return value;
    }

    // The second outgoing edge of a neighboring triangle.
    static Edge Previous(const Edge& a_edge)
    {
        return Edge(a_edge.triangle(), (18 >> (static_cast<unsigned>(a_edge.index()) << 1)) & 3);
    }

    // VectorCheck::IsNormalized3 with the result slot explicit for the shared plane type.
    static hkBool* Normalized(const hkVector4f&, hkBool*, float);  // callee at 0xaa7540
    void Collect(hkArray<Triangle*>&, bool);  // callee at 0x11467e0
    int Function11477a0(float a_cosine, float a_distance, bool a_material);

    std::uint8_t unk00[0x38];
    int count;
    std::uint8_t unk3C[0xa4];
    hkArray<hkVector4f> planes;
    hkArray<Triangle*> seeds;
};
