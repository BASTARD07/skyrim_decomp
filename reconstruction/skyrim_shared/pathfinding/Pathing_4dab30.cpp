// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4dab30 Pathing::Function4dab30
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_4dab30.h"

namespace
{
    // guess: room the scratch array starts with
    constexpr std::uint32_t kReservedItems = 0x20;
}

// guess: tells whether two pathing locations are on the same navmesh or on navmeshes that are linked to each other.
bool Pathing::Function4dab30(const BSPathingLocation& a_first, const BSPathingLocation& a_second)
{
    if (!a_first.Function11b70b0() || !a_second.Function11b70b0()) {
        return false;
    }
    // NOTE: original: neither info pointer is checked for null before its fields are read
    const BSNavmeshInfo* second = a_second.navMeshInfo;
    const BSNavmeshInfo* first = a_first.navMeshInfo;
    bool linked = false;
    if (first == second) {
        linked = true;
    } else if (first->adjacentMeshCount && second->adjacentMeshCount) {
        BSScrapArray<const BSNavmeshInfo*> items(kReservedItems);
        linked = Function4df3e0(first, second, items);
    }
    return linked;
}
