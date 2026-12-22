// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c18a0 NavMesh::InitItemImpl
// Adapted bodies: none.
#include "NavMesh_4c18a0.h"

#include <utility>

// Place the first index at its sorted position and sort each remaining range.
static inline void NavMeshPartition(NavMeshIndices& indices, NavMeshOrder& order,
                                    unsigned first, unsigned last)
{
    if (first >= last) {
        return;
    }

    unsigned low = first;
    unsigned high = last;
    const auto& pivot = indices.data[first];
    while (low < high) {
        while (low < high && order(indices.data[high], pivot)) {
            --high;
        }
        while (low < high && !order(indices.data[low], pivot)) {
            ++low;
        }
        if (low < high) {
            std::swap(indices.data[low], indices.data[high]);
        }
    }

    std::swap(indices.data[first], indices.data[high]);
    if (high > first) {
        indices.NavMeshSort(order, first, high - 1);
    }
    if (high < indices.count.size - 1) {
        indices.NavMeshSort(order, high + 1, last);
    }
}

// Inspect mesh links and remove flagged indices in descending order when repair is enabled.
void NavMesh::InitItemImpl()
{
    if (NavMeshIsDetached()) {
        NavMeshFindOwner(g_NavMeshContext);
        NavMeshDetach(nullptr, true);
        auto* owner = NavMeshFindOwner(g_NavMeshContext);
        owner->table->mark(owner, true);
    }

    if (NavMeshIsDetached()) {
        return;
    }

    if (g_NavMeshInspect) {
        NavMeshToggle(18, true);
        NavMeshToggle(13, true);
        NavMeshLinks links;
        NavMeshCollect(true, &links);
        if (g_NavMeshRepair && links.count.size) {
            NavMeshIndices indices;
            for (unsigned i = 0; i < links.count.size; ++i) {
                if (links.storage.data[i].first != 0xffff) {
                    indices.NavMeshAppend(links.storage.data[i].first);
                }
                if (links.storage.data[i].second != 0xffff) {
                    indices.NavMeshAppend(links.storage.data[i].second);
                }
            }

            if (indices.count.size > 1) {
                NavMeshOrder order;
                NavMeshPartition(indices, order, 0, indices.count.size - 1);
            }
            for (unsigned i = indices.count.size - 1; i != ~0u; --i) {
                NavMeshRemove(indices.data[i]);
            }
            table->mark(this, true);
        }
        NavMeshToggle(13, false);
        NavMeshToggle(18, false);
    } else if (NavMeshShouldCollect()) {
        NavMeshCollect(false, nullptr);
    }
}
