// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x11cc850, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1236e00 Obj1236e00::Function1236e00
#include "Obj1236e00.h"

// Hands the part at 10 to the target.
void Obj1236e00::Function1236e00(Target1236e00* a_target)
{
    a_target->Visit(&member);
}
