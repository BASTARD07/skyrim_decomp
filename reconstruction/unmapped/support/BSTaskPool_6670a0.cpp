// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x6670a0 BSTaskPool::sub_1405C1A90
// Adapted bodies: none
#include "BSTaskPool_6670a0.h"

// Releases the task queue semaphore once and increments the queued count on success.
void BSTaskPool::sub_1405C1A90()
{
    TaskState6670a0* taskState = state;
    if (ReleaseSemaphore(taskState->semaphore, 1, nullptr)) {
        // Atomically increment active task counter
        _InterlockedIncrement(&taskState->count);
    }
}
