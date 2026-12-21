// Near miss: 76.73% | eh-frame
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling-build symbol names and sibling sources through the included headers).
// Code origin: original, from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1058180 bhkRigidBody::Unk_2B
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// kWrapperMemoryContext: GUESS(low)
#include "../../reconstruction/bshavok/bhkRigidBody_10572a0.h"

#include "../../reconstruction/bscore/AutoMemContext.h"

// The allocation context the wrapper objects switch to.
const std::uint32_t kWrapperMemoryContext = 0x33;

// Frees the settings record once the caller no longer needs it.
// Not yet identical: the code bytes match, but the original's unwind table has one more state without an action.
void bhkRigidBody::Unk_2B(bool a_free)
{
    AutoMemContext context(kWrapperMemoryContext);
    if (a_free && cinfo) {
        bhkRigidBodyCinfo* info = static_cast<bhkRigidBodyCinfo*>(cinfo);
        info->~bhkRigidBodyCinfo();
        GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(info);
        cinfo = nullptr;
    }
}
