// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1554f90 Function1554f90
// Adapted bodies: none
#include "FreeFunction_1554f90.h"

#include <intrin.h>

// Clears slot08, releases any attached texture reference, and records the new render target index.
void Function1554f90(TextureSlot1554f90* a_self, std::int32_t a_target)
{
    a_self->slot08 = -1;
    RefObject1554f90* old = a_self->ptr;
    if (old != nullptr) {
        a_self->ptr = nullptr;
        // Atomic decrement matches lock xadd instruction before release check.
        if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            old->ReleaseStorage();
        }
    }
    a_self->renderTargetId = a_target;
}
