// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6690a0 Obj6690a0::Function6690a0
// CI hash: 0x6690a0 ?Function6690a0@Obj6690a0@@QEAAXPEAUDataA6690a0@@@Z
// Adapted bodies: none.
#include "Obj6690a0.h"
#include <intrin.h>

void Obj6690a0::Function6690a0(DataA6690a0* a_arg1)
{
    Local6690a0 local;
    local.unk08 = a_arg1->unk38;
    local.unk10 = a_arg1->unk110;
    local.unk18 = a_arg1->unk108;
    local.unk00 = 0x3F;
    PtrA6690a0* const result = a_arg1->Vfunc3C();
    if (result != nullptr)
    {
        _InterlockedIncrement(&result->unk08);  // atomic update via MSVC interlocked intrinsic
    }
    local.unk20 = result;
    Callee66bfc0(this, &local);
}
