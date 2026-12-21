// Source exposure: binary-analysis (the pinned image listing.).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13429a0 (unmapped/support/Owner13429a0_13429a0): source copied, names replaced by placeholders, and the values that differ set to this function's; parts it does not use are left out.
// 0x13747f0 Owner13747f0::~Owner13747f0
// CI hash: 0x13747f0 ??_GOwner13747f0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Owner13747f0_13747f0.h"

// Not compared: defined so that the compiler emits the vftable and the scalar deleting destructor.
Owner13747f0::Owner13747f0() = default;

// guess: calls the callback with the context when a callback is set, then clears the context.
Cleanup13747f0::~Cleanup13747f0()
{
    if (callback) {
        callback(context);
    }
    context = nullptr;
}
