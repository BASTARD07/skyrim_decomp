// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing, except that the shape follows the solved unit Pathing_4d7280; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d71a0 Pathing::Function4d71a0
// Adapted bodies: none from a community or sibling source; the shape follows the solved unit Pathing_4d7280
#include "Pathing_4d71a0.h"

// Returns the reference's own pathing location, or builds one from its position when it has none.
BSPathingLocation Pathing::Function4d71a0(TESObjectREFR* a_ref)
{
    BSPathingLocation result;
    if (!a_ref->Function6a68f0(result)) {
        BSTSmartPointer<BSPathingCell> pathingCell;
        Function4dae30(a_ref, pathingCell);
        result = BSPathingLocation(a_ref->data.location, pathingCell);
    }
    return result;
}
