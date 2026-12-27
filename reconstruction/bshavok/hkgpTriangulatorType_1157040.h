// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, community declarations and CrashLogger PDB names).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1419728f0.cpp:24 (the edge), :195 (the triangulator)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141973130.cpp:12 (the member order, the grid of triangles, the side of a point)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_7_f4.cpp:55 resembles Edge::Edge (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14196bba0.cpp:21 resembles Edge::null, and :28 Edge::nextInPlace, and :55 Edge::turnCcwInPlace (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; comments there credit parts of that file to the Havok SDK, the blocks adapted here carry no such comment)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141810000_d_o2.cpp:176 resembles Edge::nextIndex, and :177 Edge::prevIndex (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_9_o2.cpp:78 resembles Edge::next, and :83 Edge::link (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141950000_5_f5.cpp:28 resembles Edge::prev (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141959ee0.cpp:114 resembles Edge::start, and :119 Edge::end (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: hkgpTriangulatorType::Edge::Edge from a link, null, nextIndex, prevIndex, next, prev, link, linkInPlace, nextInPlace, turnCcwInPlace, start, end, orientation, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// hkgpTriangulatorType, Vertex, Triangle, Edge, Location, eType, IN_TRIANGLE, ON_EDGE, ON_VERTEX, NOT_FOUND, CYCLE, List, Mesh, locateVertex, locateExistingVertex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// null, next, prev, link, linkInPlace, nextInPlace, turnCcwInPlace, start, end, orientation, m_next, m_prev, m_x, m_y, m_vertices, m_links, m_triangle, m_index, m_type, m_edge, m_triangles, m_mesh, m_roots, Item, edge: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// uid: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// nextIndex, prevIndex, kIndexMask, kNumRoots, unk00, unk50, a_triangle, a_index, a_link, a_type, a_edge, a_x, a_y, a_rootArg, a_vertex, g_file1a993f0, g_text1a99498: GUESS(low)
// m_firstPool, m_used, m_numUsed, m_uid: from bshavok/hkgpAbstractMeshDefinitions_1152240.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

// Triangulates points in the plane. A template in the library; its arguments, the bases and most members are left out here;
// bshavok/hkgpAbstractMesh_1151200.h declares it with its arguments, for the base class of the mesh.
// The merged bshavok/TriangleMesh_1156f20.h declares locateExistingVertex as TriangleMesh::Locate, with own views of the edge and the corner.
class hkgpTriangulatorType
{
public:
    // A corner with whole-number coordinates of fifteen bits.
    struct Vertex
    {
        Vertex*      m_next;  // 00
        Vertex*      m_prev;  // 08
        std::int32_t m_x;     // 10
        std::int32_t m_y;     // 14
    };

    // Partial view: a triangle that knows its neighbours.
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

        // Unpacks a link: the address of a triangle with an edge number in its low bits.
        explicit Edge(std::uintptr_t a_link)
        {
            m_index = static_cast<int>(a_link & kIndexMask);
            m_triangle = reinterpret_cast<Triangle*>(a_link & ~kIndexMask);
        }

        // The edge that stands for "no edge".
        static const Edge& null()
        {
            static Edge edge(nullptr, 0);
            return edge;
        }

        // The numbers of the edges that follow and go before: two bits each.
        static int nextIndex(int a_index) { return (9 >> (a_index << 1)) & 3; }
        static int prevIndex(int a_index) { return (18 >> (a_index << 1)) & 3; }

        Edge next() const { return Edge(m_triangle, nextIndex(m_index)); }
        Edge prev() const { return Edge(m_triangle, prevIndex(m_index)); }

        // The same edge, seen from the triangle on the other side.
        Edge link() const { return Edge(m_triangle->m_links[m_index]); }

        // The same two steps on this edge itself: to the triangle on the other side, and to the edge that follows.
        void linkInPlace()
        {
            const std::uintptr_t uid = m_triangle->m_links[m_index];
            m_index = static_cast<int>(uid & kIndexMask);
            m_triangle = reinterpret_cast<Triangle*>(uid & ~kIndexMask);
        }
        void nextInPlace() { m_index = nextIndex(m_index); }

        // Turns around the corner the edge starts at, to the next edge that starts there.
        void turnCcwInPlace()
        {
            linkInPlace();
            nextInPlace();
        }

        const Vertex* start() const { return m_triangle->m_vertices[m_index]; }
        const Vertex* end() const { return m_triangle->m_vertices[nextIndex(m_index)]; }

        // On which side of the edge a point lies: more than zero on the side of its triangle, zero on the line through the edge.
        int orientation(int a_x, int a_y) const
        {
            const Vertex* b = end();
            const Vertex* a = start();
            return (b->m_x - a->m_x) * (a_y - a->m_y) - (b->m_y - a->m_y) * (a_x - a->m_x);
        }

        Triangle*    m_triangle;  // 00
        std::int32_t m_index;     // 08
    };

    // Where a point lies in the triangulation.
    struct Location
    {
        enum eType : std::int32_t
        {
            IN_TRIANGLE,
            ON_EDGE,
            ON_VERTEX,
            NOT_FOUND,
            CYCLE
        };

        Location(eType a_type, const Edge& a_edge) : m_type(a_type), m_edge(a_edge) {}

        eType m_type;  // 00
        Edge  m_edge;  // 08, the edge the point lies on, an edge that starts at the corner, or any edge of the triangle; null when nothing was found
    };

    // The elements of one type that the mesh owns.
    template <class Item>
    struct List
    {
        void*         m_firstPool;  // 00
        Item*         m_used;       // 08
        std::int32_t  m_numUsed;    // 10
        std::uint32_t m_uid;        // 14
    };

    // The mesh of the triangles; only its two lists are declared.
    struct Mesh
    {
        std::uint8_t   unk00[0x10];  // 00, the reference counted base object
        List<Vertex>   m_vertices;   // 10
        List<Triangle> m_triangles;  // 28
    };

    static constexpr int kNumRoots = 256;

    // Finds the place of a point, starting at a triangle that was noted for its part of the plane.
    Location locateVertex(int a_x, int a_y) const;  // compared: 0x1157480

    // Finds an edge that starts at a corner of the triangulation, starting the search at another edge.
    Edge locateExistingVertex(const Edge& a_rootArg, const Vertex* a_vertex) const;  // compared: 0x1157040

private:
    // Finds the place of a point, starting at an edge.
    Location locateVertex(const Edge& a_rootArg, int a_x, int a_y) const;

    std::uint8_t unk00[0x10];         // 000, the reference counted base object
    Mesh         m_mesh;              // 010
    std::uint8_t unk50[0x420];        // 050
    Triangle*    m_roots[kNumRoots];  // 470, a triangle for each field of a grid of 16 by 16
};
static_assert(offsetof(hkgpTriangulatorType::Triangle, m_links) == 0x28, "Triangle::m_links offset");
static_assert(sizeof(hkgpTriangulatorType::Mesh) == 0x40, "Mesh size");
static_assert(sizeof(hkgpTriangulatorType::Location) == 0x18, "Location size");

extern const char g_file1a993f0[];
extern const char g_text1a99498[];
