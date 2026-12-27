// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141950000_1_f4.cpp:7
// 0x1149a10 hkgpMesh::bindEdge
// Adapted bodies: hkgpMesh::bindEdge, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// start, end, triangle, i, opposite, buffer, stream, a_edge, a_onlyToNaked, a_mustMatch: GUESS(low)
#include "hkgpMesh_1149a10.h"

// Links an open edge with an edge of the mesh that runs the other way between the same two vertices.
// An edge that is already linked counts as bound.
bool hkgpMesh::bindEdge(hkgpMeshBase::Edge a_edge, bool a_onlyToNaked, bool a_mustMatch)
{
    constexpr std::int32_t kBufferSize = 512;
    constexpr std::int32_t kAssertSeverity = 3;
    constexpr std::int32_t kUnmatchedEdgeId = 0x1fb636c8;
    constexpr std::int32_t kSourceLine = 2365;

    if (a_edge.isNaked()) {
        const hkgpMeshBase::Vertex* start = a_edge.start();
        const hkgpMeshBase::Vertex* end = a_edge.end();
        for (hkgpMeshBase::Triangle* triangle = m_triangles.m_last; triangle; triangle = triangle->m_next) {
            for (int i = 0; i < 3; ++i) {
                const hkgpMeshBase::Edge opposite(triangle, i);
                // NOTE: original reads the links and the corners here without the helpers of the edge.
                if ((!a_onlyToNaked || (opposite.m_triangle->m_links[opposite.m_index] & ~hkgpMeshBase::Edge::kIndexMask) == 0) &&
                    opposite.m_triangle->m_vertices[hkgpMeshBase::Edge::nextIndex(opposite.m_index)] == start &&
                    opposite.m_triangle->m_vertices[opposite.m_index] == end) {
                    opposite.m_triangle->m_links[opposite.m_index] = a_edge.uid();
                    a_edge.bind(opposite);
                    return true;
                }
            }
        }
        if (a_mustMatch) {
            char buffer[kBufferSize];
            hkErrStream stream(buffer, sizeof(buffer));
            stream << g_text1a992e8;
            if (g_hkError->Message(kAssertSeverity, kUnmatchedEdgeId, buffer, g_text1a99250, kSourceLine)) {
                // A failed assertion of the library stops in the debugger when the reporter asks for it.
                __debugbreak();
            }
        }
        return false;
    }
    return true;
}
