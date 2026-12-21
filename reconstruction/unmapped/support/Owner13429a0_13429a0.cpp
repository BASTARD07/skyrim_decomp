// Source exposure: binary-analysis (the pinned image listing.).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x13429a0 Owner13429a0::~Owner13429a0
// CI hash: 0x13429a0 ??_GOwner13429a0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Owner13429a0_13429a0.h"

// Not compared: defined so that the compiler emits the vftable and the scalar deleting destructor.
Owner13429a0::Owner13429a0() = default;

// guess: calls the callback with the context when a callback is set, then clears the context.
Cleanup13429a0::~Cleanup13429a0()
{
    if (callback) {
        callback(context);
    }
    context = nullptr;
}
