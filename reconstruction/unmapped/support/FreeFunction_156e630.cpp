// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x156e630 Function156e630
// Adapted bodies: none
#include "FreeFunction_156e630.h"

// Atomically decrements the header refcount preceding data, releases it when zero, and clears the handle.
void Function156e630(Handle_156e630* a_handle)
{
    if (a_handle->data != nullptr) {
        RefHeader_156e630* const header = a_handle->data - 1;
        // Decrement intrusive reference count atomically.
        _InterlockedDecrement64(&header->refCount);
        if (header->refCount == 0 && a_handle->data != nullptr) {
            ReleaseBuffer_156e630(a_handle->data - 1);
        }
        a_handle->data = nullptr;
    }
}
