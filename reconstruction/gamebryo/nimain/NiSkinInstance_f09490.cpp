// Source exposure: mixed (community declarations; sibling declarations; CrashLogger PDB names; sibling symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf09490 NiSkinInstance::CreateClone
// Adapted bodies: none
#include "NiSkinInstance_f09490.h"

// Clone the skin instance when any referenced bone or root parent is cloned in a_cloning; otherwise reuse this instance.
NiObject* NiSkinInstance::CreateClone(NiCloningProcess& a_cloning)
{
    if (!NeedClone(a_cloning)) {
        return this;
    }

    NiSkinInstance* result = new NiSkinInstance;
    CopyMembers(result, a_cloning);
    PostCopy(result, a_cloning);
    return result;
}
