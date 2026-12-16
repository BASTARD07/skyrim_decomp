// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6e0620, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x45ace0 Obj45ace0::Function45ace0
#include "Obj45ace0.h"

// Asks the target, or returns 0 when there is none.
std::uint32_t Obj45ace0::Function45ace0()
{
    if (target) {
        return target->Query();
    }
    return 0;
}
