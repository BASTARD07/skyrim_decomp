// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; community declarations and merged units of this project through the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8def00 CombatPathBuilder::Function8def00
// Adapted bodies: CombatPathBuilder::Function8def00 from CombatPathBuilder::FindCloseEdges of the cited sibling file (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_3_o2_mbsscraparray-bstarray.cpp:216
// kMaxEdges, a_location, a_radius, a_edges, potentialNavmeshes, connectedNavmeshes, navmesh: GUESS(low)
#include "CombatPathBuilder_8def00.h"

namespace
{
// How many edges are asked for at most.
constexpr std::uint32_t kMaxEdges = 10;
}

// Lists the edges around a location, only from navmeshes that can be reached from where the path starts when that is known.
// False when there are none.
bool CombatPathBuilder::Function8def00(BSPathingLocation& a_location, float a_radius, BSScrapArray<BSNavmeshEdgeLocation>& a_edges)
{
    a_edges.clear(false);

    NavmeshArray potentialNavmeshes;
    g_pathing31df208->FindPotentialNavmeshesForLocation1(a_location, a_radius, potentialNavmeshes);

    if (currentLocation.navMeshInfo) {
        NavmeshArray connectedNavmeshes;
        g_pathing31df208->Function4daaa0(currentLocation.navMeshInfo, connectedNavmeshes);
        ArrayQuickSort(connectedNavmeshes, ArrayQuickSortFunctor<NavmeshPointer>());

        BSTArrayIterator<NavmeshPointer> navmesh = IteratorAt(potentialNavmeshes, 0);
        while (navmesh != IteratorAt(potentialNavmeshes, potentialNavmeshes.size())) {
            if (SortedFind(connectedNavmeshes, *navmesh) == kNotFound) {
                navmesh = RemoveAt(potentialNavmeshes, navmesh);
            } else {
                ++navmesh;
            }
        }
    }

    return g_pathing31ec8d8->FindClosestEdges(a_location, kMaxEdges, potentialNavmeshes, a_radius, a_edges);
}
