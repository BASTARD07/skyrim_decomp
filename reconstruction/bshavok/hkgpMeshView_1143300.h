// Source exposure: mixed (the pinned image listing; names from the public Fallout 4 sibling; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ClosestQuery, point, unk10, unk20, unk30, distance, isInside, hkgpMeshView, GetClosestPoint, Query: GUESS(low); offsets and sizes are from the listing
// unk48, hit, null, a_triangle, a_index, edge: GUESS(low) STANDIN
// hkgpMeshBase, Triangle, Edge, m_triangle, m_index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; as in bshavok/hkgpMeshBase.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/geometryprocessing/convexhull/hkgpconvexhull.cpp:4943 resembles Edge::null (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/internal/geometryprocessing/mesh/hkgpmesh.cpp:12824 resembles Edge::null (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14196bba0.cpp:21 resembles Edge::null (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Partial view, declared again: bshavok/hkgpMeshBase.h cannot be included with this header, as each declares hkVector4.
struct hkgpMeshBase
{
    struct Triangle;

    // One of the three edges of a triangle.
    struct Edge
    {
        Edge() {}
        Edge(Triangle* a_triangle, int a_index) : m_triangle(a_triangle), m_index(a_index) {}

        // The edge that stands for "no edge".
        static const Edge& null()
        {
            static Edge edge(nullptr, 0);
            return edge;
        }

        Triangle*    m_triangle;  // 00
        std::int32_t m_index;     // 08
    };
};

struct ClosestQuery
{
    ClosestQuery();  // compared: 0x1150990
    hkVector4    point;        // 00
    hkVector4    unk10;        // 10
    hkVector4    unk20;        // 20
    hkVector4    unk30;        // 30
    float        distance;     // 40
    std::uint8_t isInside;     // 44
    std::int32_t unk48;        // 48
    hkgpMeshBase::Edge hit;    // 50
};
static_assert(offsetof(ClosestQuery, hit) == 0x50, "ClosestQuery::hit offset");

class hkgpMeshView
{
public:
    float GetClosestPoint(const hkVector4& a_point, hkVector4& a_out, bool* a_isInside) const;
    void  Query(const hkVector4& a_point, ClosestQuery& a_query, bool a_unk3) const;  // callee at 0x1142d30
};
