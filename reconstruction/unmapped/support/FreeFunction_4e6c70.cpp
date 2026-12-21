// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4e6c70 Function4e6c70
// Adapted bodies: none
#include "FreeFunction_4e6c70.h"

// Frees both array headers when non-null and zeroes their sizes.
void Function4e6c70(PairArray4e6c70* a_self)
{
    if (a_self->first.data != nullptr) {
        FreeArray4e6c70(&a_self->first);
        a_self->first.size = 0;
    }
    ArrayHeader4e6c70* const second = &a_self->second;
    if (second->data != nullptr) {
        FreeArray4e6c70(second);
        second->size = 0;
    }
}
