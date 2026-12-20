// Source exposure: mixed (community declarations; CrashLogger PDB layout; the pinned image listing; CrashLogger PDB names; through AutoMemContext.h, MemoryManager.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef3f20 BSFlattenedBoneTree::CreateClone
// Adapted bodies: none
#include "BSFlattenedBoneTree_ef3f20.h"
#include "../../bscore/AutoMemContext.h"

NiObject* BSFlattenedBoneTree::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(0x3D);
    BSFlattenedBoneTree* clone = new BSFlattenedBoneTree();
    CopyMembers(clone, a_cloning);
    return clone;
}
