// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x3966e0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x3fdda0 Obj3fdda0::Function3fdda0
#include "Obj3fdda0.h"

// Asks the target, or returns -1 when there is none.
std::int32_t Obj3fdda0::Function3fdda0()
{
    if (target) {
        return target->Query();
    }
    return -1;
}
