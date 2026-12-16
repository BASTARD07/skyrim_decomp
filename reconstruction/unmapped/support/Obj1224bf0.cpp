// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x7a8610, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1224bf0 Obj1224bf0::Function1224bf0
#include "Obj1224bf0.h"

// Stores the target and registers the part at 18 with it.
void Obj1224bf0::Function1224bf0(Target1224bf0* a_target)
{
    target = a_target;
    a_target->Attach(&g_key1224bf0, &unk18);
}
