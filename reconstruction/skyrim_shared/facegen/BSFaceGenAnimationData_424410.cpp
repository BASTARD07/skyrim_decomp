// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenanimationdata.cpp:48
// Adapted bodies: BSFaceGenAnimationData::Function424410 from the sibling file above, line 48 (CC0-1.0)
// 0x424410 BSFaceGenAnimationData::Function424410
#include "BSFaceGenAnimationData_424410.h"

// Lets the face go limp when its owner dies and come back to rest when he lives again, at once or within a second.
void BSFaceGenAnimationData::Function424410(bool a_dead, bool a_immediate)
{
    if (a_dead && !dead) {
        Reset(a_immediate ? 0.0f : 1.0f, true, true, false, true);
        dead = a_dead;
        unk217 = true;
    } else if (!a_dead && dead) {
        dead = a_dead;
        Reset(a_immediate ? 0.0f : 1.0f, true, true, false, false);
        unk215 = true;
        unk217 = true;
    }
}
