// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x7a8610, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1221300 Obj1221300::Function1221300
#include "Obj1221300.h"

// Stores the target and registers the part at 20 with it.
void Obj1221300::Function1221300(Target1221300* a_target)
{
    target = a_target;
    a_target->Attach(&g_key1221300, &unk20);
}
