// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x7a8610, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x121ba30 Obj121ba30::Function121ba30
#include "Obj121ba30.h"

// Stores the target and registers the part at 18 with it.
void Obj121ba30::Function121ba30(Target121ba30* a_target)
{
    target = a_target;
    a_target->Attach(&g_key121ba30, &unk18);
}
