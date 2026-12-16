// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x7a8610, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x121dba0 Obj121dba0::Function121dba0
#include "Obj121dba0.h"

// Stores the target and registers the part at 28 with it.
void Obj121dba0::Function121dba0(Target121dba0* a_target)
{
    target = a_target;
    a_target->Attach(&g_key121dba0, &unk28);
}
