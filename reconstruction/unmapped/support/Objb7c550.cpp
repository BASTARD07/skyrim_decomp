// Source exposure: mixed (pinned image and shared headers with community, CrashLogger PDB, symbol map and sibling declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb7c550 Objb7c550::Objb7c550
// Adapted bodies: none
// CI hash: 0xb7c550 ??0Objb7c550@@QEAA@PEAVhkpWorld@@H_N@Z
#include "Objb7c550.h"

// Watch all six faces of the world's broad phase box.
Objb7c550::Objb7c550(hkpWorld* a_world, int a_type, bool a_postpone) :
    entitiesExitingBroadPhase(nullptr)
{
    world = a_world;
    type = a_type;
    postponeAndSortCallbacks = a_postpone;
    AddReference(this);
    world->AddDeletionListener(this);
    world->AddPostListener(this);

    const auto low = world->bounds.min;
    const auto high = world->bounds.max;
    Place(a_world, 0, Point(high.quad[0], low.quad[1], low.quad[2]), Point(high.quad[0], high.quad[1], high.quad[2]));
    Place(a_world, 1, Point(low.quad[0], low.quad[1], low.quad[2]), Point(low.quad[0], high.quad[1], high.quad[2]));
    Place(a_world, 2, Point(low.quad[0], high.quad[1], low.quad[2]), Point(high.quad[0], high.quad[1], high.quad[2]));
    Place(a_world, 3, Point(low.quad[0], low.quad[1], low.quad[2]), Point(high.quad[0], low.quad[1], high.quad[2]));
    Place(a_world, 4, Point(low.quad[0], low.quad[1], high.quad[2]), Point(high.quad[0], high.quad[1], high.quad[2]));
    Place(a_world, 5, Point(low.quad[0], low.quad[1], low.quad[2]), Point(high.quad[0], high.quad[1], low.quad[2]));
}
