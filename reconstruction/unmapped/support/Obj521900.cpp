// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x28c020, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x521900 Obj521900::Function521900
#include "Obj521900.h"

// Forwards to the target when there is one.
void* Obj521900::Function521900()
{
    if (target) {
        return Callee521900(target);
    }
    return nullptr;
}
