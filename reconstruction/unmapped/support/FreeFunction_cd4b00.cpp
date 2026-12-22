// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcd4b00 Functioncd4b00
// Adapted bodies: none.
#include "FreeFunction_cd4b00.h"

// Refresh an occupied source slot and report its scaled value.
void Functioncd4b00(Source_cd4b00** slot)
{
    if (*slot) {
        (*slot)->methods->refresh(*slot);
        auto* source = *slot;
        int value = static_cast<int>(source->methods->value(source) * Scale_cd4b00);
        Notify_cd4b00(Manager_cd4b00(), 51, 14, value, source);
    }
}
