// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e5110 SkyrimVM::SaveDeferredQueues
// Adapted bodies: none
#include "SkyrimVM_9e5110.h"

// Saves both render-safe queues under their lock, then both post-render queues under theirs.
bool SkyrimVM::SaveDeferredQueues(SavePatcher* a_patcher)
{
    bool saved;
    {
        BSSpinLockGuard guard(renderSafeQueueLock);
        saved = SaveDeferredQueue(a_patcher, renderSafeQueueToReadFrom) &&
                SaveDeferredQueue(a_patcher, renderSafeQueueToWriteTo);
    }

    BSSpinLockGuard guard(postRenderQueueLock);
    return saved &&
           SaveDeferredQueue(a_patcher, postRenderQueueToReadFrom) &&
           SaveDeferredQueue(a_patcher, postRenderQueueToWriteTo);
}
