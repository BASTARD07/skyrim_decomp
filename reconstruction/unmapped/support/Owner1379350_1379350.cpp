// Source exposure: binary-analysis (the pinned image listing.).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13429a0 (unmapped/support/Owner13429a0_13429a0): source copied, names replaced by placeholders, and the values that differ set to this function's; parts it does not use are left out.
// 0x1379350 Owner1379350::~Owner1379350
// CI hash: 0x1379350 ??_GOwner1379350@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Owner1379350_1379350.h"

// Not compared: defined so that the compiler emits the vftable and the scalar deleting destructor.
Owner1379350::Owner1379350() = default;

// guess: calls the callback with the context when a callback is set, then clears the context.
Cleanup1379350::~Cleanup1379350()
{
    if (callback) {
        callback(context);
    }
    context = nullptr;
}
