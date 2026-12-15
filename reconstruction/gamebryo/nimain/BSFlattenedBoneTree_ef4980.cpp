// Source exposure: mixed (community declarations; the executable's RTTI; CrashLogger PDB names; the contributor-owned pack).
// Code origin: original; the listing, the executable's RTTI and community declarations only; the pool release follows NiPSysData_f14ca0.h in this repository
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef4980 BSFlattenedBoneTree::~BSFlattenedBoneTree
// CI hash: 0xef4980 ??1BSFlattenedBoneTree@@UEAA@XZ
// 0xef5620 BSFlattenedBoneTree::dtor_deleting
// CI hash: 0xef5620 ??_GBSFlattenedBoneTree@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSFlattenedBoneTree_ef4980.h"

// The bone records are destroyed in place and their block goes back to the pool.
BSFlattenedBoneTree::~BSFlattenedBoneTree()
{
    if (boneCount != 0 && bones != nullptr) {
        BoneTreeNode* bone = bones;
        for (std::uint32_t i = boneCount; i != 0; --i) {
            bone->~BoneTreeNode();
            ++bone;
        }
        if (bones != nullptr) {
            ReleaseAlignedBlockToPool(bones);
        }
    }
}
