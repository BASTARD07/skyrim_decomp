// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x2e6e50, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x2ef7d0 Obj2ef7d0::Function2ef7d0
#include "Obj2ef7d0.h"

// Returns the value of the entry the list finds, or null when it has none.
void* Obj2ef7d0::Function2ef7d0()
{
    Extra2ef7d0* extra = list.Find();
    return extra ? extra->value : nullptr;
}
