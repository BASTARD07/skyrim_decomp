// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141950000_1_o2.cpp:112
// 0x1149b70 hkgpMesh::bindEdgeList
// Adapted bodies: hkgpMesh::bindEdgeList, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// i, j, first, second, bound, a_edges: GUESS(low)
#include "hkgpMesh_1149b70.h"

// Joins the edges of a list in pairs that run between the same two vertices in opposite directions, and takes both out of the list.
// An edge without a triangle pairs with any other and leaves that one open.
void hkgpMesh::bindEdgeList(ContainerArray<hkgpMeshBase::Edge>& a_edges)
{
    for (std::int32_t i = 0; i < a_edges._size; ++i) {
        for (std::int32_t j = i + 1; j < a_edges._size; ++j) {
            const hkgpMeshBase::Edge& first = a_edges._data[i];
            const hkgpMeshBase::Edge& second = a_edges._data[j];
            bool bound = false;
            if (!second.m_triangle || (first.start() == second.end() && first.end() == second.start())) {
                first.m_triangle->m_links[first.m_index] = second.uid();
                if (second.m_triangle) {
                    second.m_triangle->m_links[second.m_index] = first.uid();
                }
                bound = true;
            }
            if (bound) {
                RemoveElements(a_edges, j, 1);
                RemoveElements(a_edges, i, 1);
                --i;
                break;
            }
        }
    }
}
