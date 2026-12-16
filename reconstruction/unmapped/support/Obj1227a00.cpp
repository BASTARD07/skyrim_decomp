// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x11cc850, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1227a00 Obj1227a00::Function1227a00
#include "Obj1227a00.h"

// Hands the part at 28 to the target.
void Obj1227a00::Function1227a00(Target1227a00* a_target)
{
    a_target->Visit(&member);
}
