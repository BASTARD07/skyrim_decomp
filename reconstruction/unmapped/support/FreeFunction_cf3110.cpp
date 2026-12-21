// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xcf3110 Functioncf3110
// Adapted bodies: none
#include "FreeFunction_cf3110.h"

void Functioncf3110(Derivedcf3110* self)
{
    self->vtable = &kDerivedVtablecf3110;
    if (self->ref != nullptr) {
        self->ref->owner = nullptr;
        self->ref->Release();
    }
    self->vtable = &kBaseVtablecf3110;
}
