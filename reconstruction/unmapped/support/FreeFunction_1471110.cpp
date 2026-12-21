// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1471110 Function1471110
// Adapted bodies: none
#include "FreeFunction_1471110.h"

// Releases the stored pointer via the owner interface if owned, or via the global free callback otherwise.
void Function1471110(Handle1471110* a_handle)
{
    if (a_handle->hasOwner) {
        a_handle->owner->Release(a_handle->ptr);
        a_handle->hasOwner = false;
        return;
    }

    if (a_handle->ptr != nullptr && gGlobalAllocFn1471110 != nullptr && gGlobalFreeFn1471110 != nullptr) {
        gGlobalFreeFn1471110(a_handle->ptr);
    }
}
