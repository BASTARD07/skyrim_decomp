// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfc2bb0 IOManager::sub_140D293F0
// CI hash: 0xfc2bb0 ?sub_140D293F0@IOManager@@QEAAXXZ
// Adapted bodies: none
#include "IOManager_fc2bb0.h"

// Flag every thread as stopping, signal its event and semaphore, then notify it.
void IOManager::sub_140D293F0()
{
    for (std::uint32_t i = 0; i < threadCount; ++i) {
        threads[i]->stopRequested = true;
        IOThread* thread = threads[i];
        SetEvent(thread->wakeEvent);
        ReleaseSemaphore(thread->semaphore, 1, nullptr);
        NotifyIOThread(threads[i]);
    }
}
