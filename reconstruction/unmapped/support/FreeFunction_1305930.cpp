// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1305930 Function1305930
// Adapted bodies: none
#include "FreeFunction_1305930.h"

// Acquires the holder lock, copies the shared entry with an incremented reference count, and releases the lock.
Shared1305930* Function1305930(Holder1305930* a_self, Shared1305930* a_out)
{
    LockGuard1305930 guard(&a_self->lock);
    a_out->ptr = nullptr;
    a_out->ctrl = nullptr;
    a_out->AssignCopy(a_self->item);
    return a_out;
}
