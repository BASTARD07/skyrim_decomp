// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, shape and pointer release as in solved Pathing_4d7280; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4da580 Pathing::Function4da580
// Adapted bodies: none from a community or sibling source; the shape and the pointer release follow the solved unit Pathing_4d7280; Function4d75a0 in the header repeats the body in the unit Pathing_4d75a0
#include "Pathing_4da580.h"

// guess: gets the navmesh height at a point after turning it into a pathing location; false when none is close enough.
bool Pathing::Function4da580(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, float& a_heightOut)
{
    BSPathingLocation location = Function4d75a0(a_location, a_cell, a_worldSpace);
    return Function11bcfb0(location, a_heightOut);
}
