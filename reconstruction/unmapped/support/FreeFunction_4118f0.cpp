// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4118f0 Function4118f0
// Adapted bodies: none
// Function4118f0, Owner_4118f0: GUESS(low) STANDIN
#include "FreeFunction_4118f0.h"

// Latches owner->sourceVal into owner->savedVal and sets flag bit 8 when enabled with a resource, or clears both otherwise.
void Function4118f0(Owner_4118f0* owner, bool enable) {
    if (enable && owner->resource != nullptr) {
        if ((owner->flags & 8u) == 0) {
            owner->flags |= 8u;
            owner->savedVal = owner->sourceVal;
            return;
        }
    }
    if (!enable || owner->resource == nullptr) {
        owner->flags &= ~8u;
        owner->savedVal = 0;
    }
}
