// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6e0620, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x45ac20 Obj45ac20::Function45ac20
#include "Obj45ac20.h"

// Asks the target, or returns 0 when there is none.
std::uint32_t Obj45ac20::Function45ac20()
{
    if (target) {
        return target->Query();
    }
    return 0;
}
