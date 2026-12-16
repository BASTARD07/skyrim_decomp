// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x28c020, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1048940 Obj1048940::Function1048940
#include "Obj1048940.h"

// Forwards to the target when there is one.
void* Obj1048940::Function1048940()
{
    if (target) {
        return Callee1048940(target);
    }
    return nullptr;
}
