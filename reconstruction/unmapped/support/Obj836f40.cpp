// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x8362a0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x836f40 Obj836f40::Function836f40
#include "Obj836f40.h"

// Returns 5 when the target's value is below the limit, else 4.
std::int32_t Obj836f40::Function836f40()
{
    return static_cast<std::int32_t>(g_limit836f40 > target->value) + 4;
}
