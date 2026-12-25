// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing, except that the local-then-call shape follows the unit skyrim_shared/pathfinding/Pathing_4db8d0; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11bb5b0 Pathing::Function11bb5b0
// Adapted bodies: none from a community or sibling source; the shape follows the unit skyrim_shared/pathfinding/Pathing_4db8d0
#include "Pathing_11bb5b0.h"

// guess: runs the query for callers that do not need the location it fills in; only its result is returned.
bool Pathing::Function11bb5b0(void* a_arg1, void* a_arg2, float a_arg3, void* a_arg4, void* a_arg5)
{
    BSPathingLocation location;
    return Function11bb220(a_arg1, a_arg2, a_arg3, location, a_arg4, a_arg5);
}
