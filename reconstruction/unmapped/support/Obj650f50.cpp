// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x5b8600, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x650f50 Obj650f50::Function650f50
#include "Obj650f50.h"

// Runs the first base's work and reports 0. The function belongs to the second base's vftable,
// so it receives the address of that base.
std::uint32_t Obj650f50::Function650f50()
{
    Run();
    return 0;
}
