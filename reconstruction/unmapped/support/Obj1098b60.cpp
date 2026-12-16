// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x675490, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1098b60 Obj1098b60::Function1098b60
#include "Obj1098b60.h"

// Runs the target when there is one.
void Obj1098b60::Function1098b60()
{
    if (target) {
        target->Run();
    }
}
