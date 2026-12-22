// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfc6be0 IOManager::sub_140D2CF70
// Adapted bodies: none.
#include "IOManager_fc6be0.h"

// Ensure the shared heap is initialized before each operation.
static inline IOManagerHeap& IOManagerGetHeap()
{
    if (IOManagerHeapState != 2) {
        IOManagerAllocator.Initialize(&IOManagerHeapState);
    }
    return IOManagerAllocator;
}

// Drain pending work while reporting progress until polling completes or shutdown begins.
void IOManager::sub_140D2CF70(std::uint32_t mode)
{
    if (state == 7) {
        return;
    }

    IOManagerGetHeap().SetMode(0);
    IOManagerGetHeap().Refresh();
    IOManagerIdle = false;
    if (!ops->Pending(this) && !queue->ops->Pending(queue) && (!extraCount || !extraCount())) {
        state = 6;
        IOManagerIdle = true;
        return;
    }

    if (begin) {
        begin();
    }
    state = mode;
    Prepare(mode, false);

    const auto queued = queue->ops->Pending(queue);
    const auto extra = extraCount ? extraCount() : 0;
    const std::uint32_t mask = 4 * mode + 3;
    const std::uint32_t total = extra + CountWork(mask) + queued;
    const float scale = IOManagerProgressScale;
    std::uint32_t remaining = total;
    bool complete = false;
    while ((remaining || !complete) && !IOManagerGetSystem()->exiting) {
        std::uint32_t count = 1;
        pump.Process(&count);
// NOTE: The initial count can be zero while polling is still incomplete.
        if (progress) {
            progress(static_cast<float>(total - remaining) / static_cast<float>(total) * scale);
        }
        const auto pending = ops->Pending(this);
        if (pending > queue->ops->Pending(queue)) {
            Sleep(50);
        } else {
            Sleep(1);
        }
        complete = Poll();
        const auto queuedNow = queue->ops->Pending(queue);
        const auto extraNow = extraCount ? extraCount() : 0;
        remaining = extraNow + CountWork(mask) + queuedNow;
    }
    state = 6;
    if (progress) {
        progress(scale);
    }
    IOManagerIdle = true;
    IOManagerGetHeap().SetMode(0);
    IOManagerGetHeap().Refresh();
}
