// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1554fe0 Function1554fe0
// Adapted bodies: none
#include "FreeFunction_1554fe0.h"

#include <intrin.h>

// Replaces the attached texture reference atomically when changed and always clears both slot indices to -1.
void Function1554fe0(TextureSlot1554fe0* a_self, RefObject1554fe0* a_next)
{
    RefObject1554fe0* old = a_self->ptr;
    if (old != a_next) {
        if (a_next != nullptr) {
            // Atomic reference count increment matches lock inc instruction.
            _InterlockedIncrement(&a_next->refCount);
        }
        a_self->ptr = a_next;
        // Atomic decrement matches lock xadd instruction before release check.
        if (old != nullptr && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            old->ReleaseStorage();
        }
    }
    a_self->slot08 = -1;
    a_self->renderTargetId = -1;
}
