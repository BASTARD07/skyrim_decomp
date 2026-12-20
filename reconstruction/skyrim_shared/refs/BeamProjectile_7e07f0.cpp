// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e07f0 BeamProjectile::Function7e07f0
// Adapted bodies: none
#include "BeamProjectile_7e07f0.h"

// Returns the float stored at +0x70 of the bone named "BeamEnd" under the
// projectile's 3D root, or 0.0 when the bone is missing. The root is used
// without a null check, exactly as the target does.
float BeamProjectile::Function7e07f0()
{
    static BSFixedString s_beamEndName("BeamEnd");
    NiAVObject* node = Get3D2();
    NiAVObject* bone = node->LookupBoneNodeByName(&s_beamEndName, true);
    if (bone) {
        return *reinterpret_cast<const float*>(reinterpret_cast<const char*>(bone) + 0x70);
    }
    return 0.0f;
}
