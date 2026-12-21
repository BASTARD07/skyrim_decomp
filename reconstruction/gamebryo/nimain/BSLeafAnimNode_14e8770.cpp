// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing; through MemoryManager.h, sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e8770 BSLeafAnimNode::CreateClone
// Adapted bodies: none
#include "BSLeafAnimNode_14e8770.h"

// A fresh leaf node from the engine allocator that takes over this node's
// members, then runs the fade-node post-copy step on the clone itself.
NiObject* BSLeafAnimNode::CreateClone(NiCloningProcess& cloning)
{
    BSLeafAnimNode* clone = new BSLeafAnimNode();
    CopyMembers(clone, cloning);
    clone->Function14e7f80(clone);
    return clone;
}
