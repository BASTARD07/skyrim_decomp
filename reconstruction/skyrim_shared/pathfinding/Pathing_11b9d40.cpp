// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the BSScrapArray, visitor base and result declarations, which follow solved units (see below); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11b9d40 Pathing::Function11b9d40
// Adapted bodies: in the header the BSScrapArray constructor and destructor are those of the unit skyrim_shared/pathfinding/Pathing_4dab30.h, and BSScrapArray::ReserveMore follows Reserve in the unit skyrim_shared/pathfinding/Pathing_4d98d0.h, BSScrapArray::clear Clear in the solved unit bscore/ErasableArray190370.h; its size, capacity and empty follow CommonLibSSE-NG include/RE/B/BSTArray.h (MIT); the empty destructors of BSPathing::EdgeFoundVisitor and SortIntersectingEdgesFunctor are those of the solved unit skyrim_shared/pathfinding/SortIntersectingEdgesFunctor_11c4c80
#include "Pathing_11b9d40.h"

namespace
{
    // guess: the allocation context used for pathing
    constexpr std::uint32_t kPathingMemContext = 0x4B;
}

// guess: walks what lies around a point, collects the results within the radius and tells whether there are any.
bool Pathing::Function11b9d40(const NavmeshPointer11be740& a_navmesh, const NiPoint3& a_location, float a_radius, float a_arg5, float a_arg6, BSScrapArray<Result1abca28>& a_results)
{
    AutoMemContext context(kPathingMemContext);
    SortIntersectingEdgesFunctor visitor(a_location, a_radius, a_arg5, a_arg6, a_results);
    Function11c4560(&Function11c6fd0, a_navmesh, a_location, a_radius, visitor);
    return !a_results.empty();
}
