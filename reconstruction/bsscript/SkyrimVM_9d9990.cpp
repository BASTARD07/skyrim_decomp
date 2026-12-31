// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original function body from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9d9990 SkyrimVM::UnregisterForUpdateGameTime
// Adapted bodies: none in this file. The header credits the included allocation and lock helpers.
#include "SkyrimVM_9d9990.h"

void SkyrimVM::UnregisterForUpdateGameTime(VMHandle handle)
{
    AutoMemContext context(ScriptRegistryContext);
    ScopedSpinLock lock(queuedOnUpdateEventLock);
    UpdateRemoval removal{handle, false};
    queuedOnUpdateGameEvents.Remove(removal);
    if (removal.removed) {
        BSScript::IObjectHandlePolicy& policy = handlePolicy;
        policy.ReleaseHandle(handle);
    }
}
