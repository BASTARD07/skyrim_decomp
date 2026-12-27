// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141950000_1_o2.cpp:112 (the edge and its helpers)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141970000_3_f2.cpp:7 (the corner order, the edge walk helpers)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141950000_1_f4.cpp:7 (binding one edge)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14182adb0.cpp:52 resembles Vertex::isOrdered, and :95 Edge::isMaster (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141810000_d_o2.cpp:176 resembles Edge::nextIndex (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_9_o2.cpp:78 resembles Edge::next (the block was read while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141959ee0.cpp:114 resembles Edge::start, and :119 Edge::end (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/geometryprocessing/convexhull/hkgpconvexhull.cpp:4966 resembles Edge::isMaster (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/internal/geometryprocessing/mesh/hkgpmesh.cpp:12847 resembles Edge::isMaster (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: hkgpMeshBase::Vertex::isOrdered and Edge::nextIndex, next, triangle, index, isValid, isNaked, isMaster, start, end, uid, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// hkgpMesh, hkgpMeshBase, Vertex, Triangle, Edge, isOrdered, nextIndex, next, triangle, index, isValid, isNaked, isMaster, start, end, bind, uid, bindEdgeList, bindEdge, m_vertices, m_triangles, m_next, m_prev, m_source, m_position, m_vertices, m_links, m_triangle, m_index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ContainerArray, RemoveAt, hkVector4, quad: from bshavok/ContainerArray.h and bshavok/hkVector4.h, labelled there
// RemoveElements, unk00, a_other, a_onlyToNaked, a_mustMatch, a_edge, a_array, a_index, a_count, a_edges, a_first, a_second, a_triangle, i: GUESS(low)
// MeshList, m_firstPage, m_last, m_count, kIndexMask: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/ContainerArray.h"
#include "bshavok/hkVector4.h"

struct hkgpMeshBase
{
    // Partial view: a corner of the mesh, merged in full as hkgpMeshBase::Vertex in bshavok/hkgpAbstractMeshDefinitions_1152240.h.
    struct Vertex
    {
        // Whether two corners stand in the order of their coordinates, or at the same place.
        static bool isOrdered(const Vertex* a_first, const Vertex* a_second)
        {
            for (int i = 0; i < 3; ++i) {
                if (a_first->m_position.quad[i] >= a_second->m_position.quad[i]) {
                    if (a_first->m_position.quad[i] > a_second->m_position.quad[i]) {
                        return false;
                    }
                } else {
                    return true;
                }
            }
            return true;
        }

        Vertex*   m_next;      // 00
        Vertex*   m_prev;      // 08
        hkVector4 m_source;    // 10
        hkVector4 m_position;  // 20
    };

    // Partial view: the members after the links are not declared. bshavok/hkgpMesh_1147d10.h names m_next and m_prev in the other order.
    struct Triangle
    {
        Triangle*      m_next;         // 00
        Triangle*      m_prev;         // 08
        Vertex*        m_vertices[3];  // 10
        std::uintptr_t m_links[3];     // 28, for each edge the triangle on its other side, with that triangle's edge number in the low bits
    };

    // One of the three edges of a triangle.
    struct Edge
    {
        static constexpr std::uintptr_t kIndexMask = 3;

        Edge() {}
        Edge(Triangle* a_triangle, int a_index) : m_triangle(a_triangle), m_index(a_index) {}

        // The number of the edge that follows: 1, 2 and 0, two bits each.
        static int nextIndex(unsigned int a_index) { return (9 >> (a_index << 1)) & 3; }

        // The edge that follows in the same triangle.
        Edge next() const { return Edge(m_triangle, nextIndex(m_index)); }

        Triangle* triangle() const { return m_triangle; }
        int       index() const { return m_index; }
        bool      isValid() const { return m_triangle != nullptr; }

        // Whether there is no triangle on the other side.
        bool isNaked() const { return (m_triangle->m_links[m_index] & ~kIndexMask) == 0; }

        // Whether this edge, and not its twin, stands for the pair.
        bool isMaster() const { return Vertex::isOrdered(start(), end()) || isNaked(); }

        // The vertex the edge starts at.
        Vertex* start() const { return m_triangle->m_vertices[m_index]; }

        // The vertex the edge ends at.
        Vertex* end() const { return m_triangle->m_vertices[nextIndex(m_index)]; }

        // Links the triangle of this edge to another edge; an edge without a triangle stays as it is.
        void bind(const Edge& a_other) const
        {
            if (m_triangle) {
                m_triangle->m_links[m_index] = a_other.uid();
            }
        }

        // Packs the edge into a link.
        std::uintptr_t uid() const { return reinterpret_cast<std::uintptr_t>(m_triangle) + static_cast<std::uint32_t>(m_index); }

        Triangle*    m_triangle;  // 00
        std::int32_t m_index;     // 08
    };
};
static_assert(offsetof(hkgpMeshBase::Triangle, m_links) == 0x28, "Triangle::m_links offset");

// Takes a number of elements out of an array, one after the other from the same place; each time the last one moves there.
template <class T>
inline void RemoveElements(ContainerArray<T>& a_array, std::int32_t a_index, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        a_array.RemoveAt(a_index);
    }
}

// The elements of one type of a mesh, linked with each other; declared as in bshavok/hkgpMesh_1147d10.h.
template <class T>
struct MeshList
{
    void*        m_firstPage;  // 00
    T*           m_last;       // 08, the newest element
    std::int32_t m_count;      // 10
};

// Partial view: a mesh of triangles that know their neighbours; only the lists and the functions compared here are declared.
// bshavok/hkgpMesh_113fef0.h has the class with its base and its other members.
class hkgpMesh
{
public:
    // Joins the edges of a list in pairs that run between the same two vertices in opposite directions.
    void bindEdgeList(ContainerArray<hkgpMeshBase::Edge>& a_edges);

    // Links an open edge with an edge of the mesh that runs between the same two vertices; false when there is none.
    bool bindEdge(hkgpMeshBase::Edge a_edge, bool a_onlyToNaked, bool a_mustMatch);

    std::uint8_t                         unk00[0x10];  // 00, the reference counted base object
    MeshList<hkgpMeshBase::Vertex>   m_vertices;   // 10
    MeshList<hkgpMeshBase::Triangle> m_triangles;  // 28
};
static_assert(offsetof(hkgpMesh, m_triangles) == 0x28, "hkgpMesh::m_triangles offset");
