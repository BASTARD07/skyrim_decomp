// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_o2.cpp:852
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_o2.cpp:827 (AddTail)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:43699 (the same function there)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:39 resembles BSSimpleList::AddTail (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: ExtraFollowerSwimBreadcrumbs::UpdateLeaderInfo, BSSimpleList::AddTail and NiPoint3::operator=, after the cited sibling file; the allocators follow the merged bscore/MemoryManager.h users
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1870f0 ExtraFollowerSwimBreadcrumbs::UpdateLeaderInfo
#include "ExtraFollowerSwimBreadcrumbs_1870f0.h"

// Notes where the leader is now, and leaves a crumb when it has just gone into or out of the water; returns whether it left one.
bool ExtraFollowerSwimBreadcrumbs::UpdateLeaderInfo(BREADCRUMB_STATE a_state, NiPoint3 a_location, std::uint32_t a_navMeshID)
{
    AutoMemContext context(kSwimBreadcrumbMemoryContext);
    if (a_state == BREADCRUMB_STATE::kInvalid) {
        return false;
    }

    bool added = false;
    if (a_state != leaderState && leaderState != BREADCRUMB_STATE::kInvalid) {
        ExtraFollowerSwimBreadcrumb* const crumb = new ExtraFollowerSwimBreadcrumb;
        crumb->startLocation = leaderLocation;
        crumb->startNavMeshID = leaderNavMeshID;
        crumb->endLocation = a_location;
        crumb->endNavMeshID = a_navMeshID;
        crumb->enteringWater = a_state == BREADCRUMB_STATE::kInWater;
        crumbs.AddTail(crumb);
        added = true;
    }
    leaderLocation = a_location;
    leaderNavMeshID = a_navMeshID;
    leaderState = a_state;
    return added;
}
