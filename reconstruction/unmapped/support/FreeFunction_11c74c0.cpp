// Source exposure: mixed (pinned image listing; project headers BSScrapArray.h and HeapSortArray_ce0f40.h).
// Code origin: original reconstruction from the pinned image listing; reuses BSScrapArray.h and adapts the sort comparator/partition from FreeFunction_11c16e0.h and HeapSortArray_ce0f40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11c74c0 Function11c74c0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: Compare_11c74c0::operator() from Compare11c16e0::operator() (unmapped/support/FreeFunction_11c16e0.h, CC0-1.0); Partition_11c74c0 from Partition (unmapped/support/HeapSortArray_ce0f40.h, CC0-1.0).
#include "FreeFunction_11c74c0.h"

// Builds temporary node array, sorts segment indices by node score, processes segments, and writes scaled vectors.
bool Function11c74c0(Owner_11c74c0* a_self)
{
    NodeArray_11c74c0 nodes(a_self->nodeCount10, a_self->nodeCount10);
    const bool ok = a_self->InitNodes_11c6ca0(&nodes);
    if (ok) {
        IndexArray_11c74c0 indices(a_self->segCount14);
        for (std::uint32_t i = 0u; i < a_self->segCount14; ++i) {
            indices[i] = i;
        }

        const Compare_11c74c0 cmp{ &nodes };
        if (indices.size() > 1u) {
            const std::uint32_t last = indices.size() - 1u;
            if (0u < last) {
                const std::uint32_t mid = Partition_11c74c0(indices, cmp, 0u, last);
                if (mid > 0u) {
                    SortIndices_11c16e0(indices, cmp, 0u, mid - 1u);
                }
                if (mid < indices.size() - 1u) {
                    SortIndices_11c16e0(indices, cmp, mid + 1u, last);
                }
            }
        }

        for (std::uint32_t i = 0u; i < a_self->segCount14; ++i) {
            const std::uint32_t idx = indices[i];
            a_self->ProcessSegment_11c6440(&nodes[idx], &nodes[idx + 1u]);
        }

        for (std::uint32_t i = 0u; i < a_self->nodeCount10; ++i) {
            const Point3_11c74c0 scaled = nodes[i].vec20 * nodes[i].scale2C;
            OutNode_11c74c0* const outNodes = a_self->holder08->outNodes90;
            outNodes[i].vec38.x = scaled.x;
            outNodes[i].vec38.y = scaled.y;
            outNodes[i].vec38.z = scaled.z;
        }
    }
    return ok;
}
