// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xd612f0 Functiond612f0
// Adapted bodies: none
#include "FreeFunction_d612f0.h"

// Returns self->target when present and the object is not closed, otherwise null.
void* Functiond612f0(ObjD612f0* self)
{
    if (self->target != nullptr && !self->IsClosed()) {
        return self->target;
    }
    return nullptr;
}
