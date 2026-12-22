// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2bd290 TESObjectCELL::RegisterWithPortalGraph
// Adapted bodies: none.
#include "TESObjectCELL_2bd290.h"

// Register the cell groups and attach the graph parent for interiors.
void TESObjectCELL::RegisterWithPortalGraph()
{
    auto* graph = PortalGraph();

    TESObjectCELLRegister(graph, Group(0));
    TESObjectCELLRegister(graph,
        g_TESObjectCELLRoot->capacity <= 5 ? nullptr : g_TESObjectCELLRoot->children[5]);
    if (!(flags & 1) && world && (world->flags & 0x40)) {
        for (unsigned i = 0; i < 4; ++i) {
            auto* root = data ? data->root : nullptr;
            auto* group = root ? root->Child(2) : nullptr;
            TESObjectCELLRegister(graph, group ? group->children[i] : nullptr);
        }
    }
    TESObjectCELLRegister(graph, Group(4));
    if (flags & 1) {
        auto* group = Group(6);
// NOTE: Interior cells require this group and a valid graph.
        group->ops->Attach(group, graph->parent, true);
    }
    TESObjectCELLFinish(graph, Group(3));
}
