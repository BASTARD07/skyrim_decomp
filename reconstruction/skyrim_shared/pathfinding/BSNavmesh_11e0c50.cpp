// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources, symbol files and run-time type information through bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with array insertion credited in bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11e0c50 BSNavmesh::Function11e0c50
// Adapted bodies: BSTArray::AddUnchecked in bscore/BSTArray_ce0a20.h follows the sibling insertion.
// BSTArray::AddUnchecked: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#include "BSNavmesh_11e0c50.h"

// Adds the neighbour triangle of every edge of the listed triangles that has its flag set.
void BSNavmesh::Function11e0c50(BSTArray<std::uint16_t, BSScrapArrayAllocator>& a_list,
                                BSTArray<std::uint16_t, BSScrapArrayAllocator>& a_out)
{
    for (std::uint32_t i = 0; i < a_list.QSize(); ++i) {
        BSNavmeshTriangle& triangle = triangles[a_list[i]];
        for (std::uint32_t edge = 0; edge < 3; ++edge) {
            if (triangle.flags & (1u << edge)) {
                const std::uint16_t neighbour = triangle.triangles[edge];
                a_out.AddUnchecked(neighbour);
            }
        }
    }
}
