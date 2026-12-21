// Code origin: original reconstruction from the pinned image listing
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through MemoryManager.h, sibling symbol-file names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff2880 BSMultiBoundNode::CreateClone
// Adapted bodies: none
#include "BSMultiBoundNode_ff2880.h"

NiObject* BSMultiBoundNode::CreateClone(NiCloningProcess& a_cloning)
{
    BSMultiBoundNode* clone = new BSMultiBoundNode();
    CopyChildTransformsAndCollision(clone, a_cloning);
    BSMultiBound* cloned = static_cast<BSMultiBound*>(multiBound->CreateClone(a_cloning));
    BSMultiBound* old = clone->multiBound;
    if (old != cloned) {
        if (cloned) {
            // the count is shared between threads, so it rises atomically
            _InterlockedIncrement(&cloned->_refCount);
        }
        clone->multiBound = cloned;
        // the count is shared between threads, so it drops atomically
        if (old && _InterlockedExchangeAdd(&old->_refCount, -1) == 1) {
            old->DeleteThis();
        }
    }
    clone->cullingMode = cullingMode;
    return clone;
}
