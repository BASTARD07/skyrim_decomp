// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, array storage calls as in solved BSFurnitureMarkerArray29bc20_29bc20 and array release as in solved bscore/BSTArray.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4dab30 Pathing::Function4dab30
// Adapted bodies: BSScrapArray::~BSScrapArray in the header follows the solved unit bscore/BSTArray.h; its constructor hands a functor to the array base as the solved unit gamebryo/nimain/BSFurnitureMarkerArray29bc20_29bc20.cpp does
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
