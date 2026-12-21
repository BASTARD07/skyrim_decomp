// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x667070 Function667070
// Adapted bodies: none
#include "FreeFunction_667070.h"

// Releases the task queue semaphore once and increments the counter on success.
void Function667070(Holder667070* self)
{
    TaskState667070* taskState = self->state;
    if (ReleaseSemaphore(taskState->semaphore, 1, nullptr)) {
        // Atomically increment active task counter
        _InterlockedIncrement(&taskState->count);
    }
}
