// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xd163b0 (unmapped/support/Objd163b0): source copied, names replaced by placeholders.
// Adapted bodies: none.
// 0x328bd0 Obj328bd0::Function328bd0
// CI hash: 0x328bd0 ?Function328bd0@Obj328bd0@@QEAAXXZ
#include "Obj328bd0.h"

// Points unk00 and unk20 at their globals, then calls Callee1e3350.
void Obj328bd0::Function328bd0()
{
    unk00 = &g_unk328bd0_0;
    unk20 = &g_unk328bd0_1;
    Callee1e3350();
}
