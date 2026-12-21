// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf5b0c0 NiControllerSequence::Functionf5b0c0
// Adapted bodies: none
#include "NiControllerSequence_f5b0c0.h"

// The listing loads the first pointer of the object and hands it to the deallocator
// once, inside the noexcept region of a scoped owner's inlined destructor.
void NiControllerSequence::Functionf5b0c0() noexcept
{
    StorageGuard guard(storage00);
}
