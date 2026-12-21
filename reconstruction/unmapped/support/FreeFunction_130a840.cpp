// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x130a840 Function130a840
// Adapted bodies: none
#include "FreeFunction_130a840.h"

// Detaches an outer node from its inner node under both mutexes and releases the outer mutex reference.
void Function130a840(OuterNode130a840* a_self)
{
    if (a_self->mutex != nullptr) {
        {
            ScopedMutex130a840 outerGuard(a_self->mutex);
            InnerNode130a840* const inner = a_self->inner;
            if (inner != nullptr) {
                ScopedMutex130a840 innerGuard(inner->mutex);
                inner->unk10 = a_self->unk20;
                inner->unk00 = nullptr;
            }
        }
        ReleaseRefMutex130a840(a_self->mutex);
        a_self->mutex = nullptr;
    }
}
