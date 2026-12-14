// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7fa490 Projectile::Load3D_14074C290
// Adapted bodies: none
#include "Projectile_7fa490.h"

// Loads the reference's 3D, and on success lets the projectile post-process it,
// fixes it in place and refreshes it upwards with an all-zero update block.
NiAVObject* Projectile::Load3D_14074C290(bool a_backgroundLoading)
{
    NiAVObject* root = TESObjectREFR::Load3D(a_backgroundLoading);
    if (root) {
        PostLoad3D(root);
        NiAVObject::SetMotionType(root, static_cast<MotionType>(4), true, false, true);
        NiUpdateData data;
        data.flags = 0;
        data.time = 0.0f;
        root->UpdateObjectUpwards(data);
    }
    return root;
}
