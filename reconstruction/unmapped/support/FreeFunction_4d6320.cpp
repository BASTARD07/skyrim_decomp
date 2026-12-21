// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x4d6320 Function4d6320
// Adapted bodies: none
#include "FreeFunction_4d6320.h"

// Assigns self->target to *out with atomic ref-counting when self->target is non-null.
bool Function4d6320(const Holder4d6320* self, RefObj4d6320** out)
{
    RefObj4d6320* next = self->target;
    if (next != nullptr) {
        RefObj4d6320* prev = *out;
        if (next != prev) {
            next->IncRefCount();
            *out = next;
            if (prev != nullptr) {
                prev->DecRefCount();
            }
        }
        return true;
    }
    return false;
}
