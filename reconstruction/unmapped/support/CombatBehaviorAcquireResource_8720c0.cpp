// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; sibling decompilation names and code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatBehaviorResource.cpp:161
// 0x8720c0 CombatBehaviorAcquireResource::Update
// Adapted bodies: CombatBehaviorResource::SetOwner, from the merged unit reconstruction/unmapped/leaves/CombatBehaviorResource_871a70.cpp
#include "CombatBehaviorAcquireResource_8720c0.h"

// Starts the child thread that owns the resource. When that thread was aborted, gives the resource back, removes the thread and fails if the flags ask for it; otherwise goes back up, failed if the child failed.
void CombatBehaviorAcquireResource::Update()
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    if (request) {
        if (request->failState == CombatBehaviorThread::kAborted) {
            resource->ReleaseOwner(request);
            delete request;
            request = nullptr;
            const std::uint32_t left = flags & ~kActive;
            flags = left;
            if (left & kFailWhenAborted) {
                CombatBehaviorAccessors::Fail();
                return;
            }
        } else {
            if (request->failState == CombatBehaviorThread::kFailed) {
                thread->SetFailed(true);
            }
            g_currentThread_tls_0x6a0->Ascend();
            return;
        }
    } else {
        request = CreateChildThread(0, true);
        resource->SetOwner(request);
        flags |= kActive;
    }
    thread->flags |= 1;
}
