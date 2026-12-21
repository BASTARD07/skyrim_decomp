// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xff36e0 BSBoneMap::CreateClone
// CI hash: 0xff36e0 ?CreateClone@BSBoneMap@@UEAAPEAVNiExtraData@@AEAVBoneMapCloningProcess@@@Z
// Adapted bodies: none
#include "BSBoneMap_ff36e0.h"

// Instantiates a cloned BSBoneMap extra data object and copies base members into it.
NiExtraData* BSBoneMap::CreateClone(BoneMapCloningProcess& a_cloning)
{
    BSBoneMap* const clone = new BSBoneMap();
    CopyMembers(clone, a_cloning);
    return clone;
}
