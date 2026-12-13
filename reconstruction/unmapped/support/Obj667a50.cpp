// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x667a50 Obj667a50::Function667a50
// CI hash: 0x667a50 ?Function667a50@Obj667a50@@QEAAXPEAUDataA667a50@@@Z
// Adapted bodies: none.
#include "Obj667a50.h"
#include <intrin.h>

void Obj667a50::Function667a50(DataA667a50* a_arg1)
{
    Local667a50 local;
    local.unk00 = 3;
    local.unk08 = a_arg1;
    _InterlockedIncrement(&a_arg1->unk08);  // atomic update via MSVC interlocked intrinsic
    Callee66bfc0(this, &local);
}
