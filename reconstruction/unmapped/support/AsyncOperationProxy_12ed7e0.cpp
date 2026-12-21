// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ed7e0 AsyncOperationProxy::vfunc_1
// Adapted bodies: none
#include "AsyncOperationProxy_12ed7e0.h"

// Acquires the current operation handle, returns its value or 1.0f if null, and releases the handle.
float AsyncOperationProxy::vfunc_1()
{
    Handle_12ed7e0 handle = state.AcquireHandle();
    if (handle.ptr != nullptr) {
        return handle.ptr->GetValue();
    }
    return 1.0f;
}
