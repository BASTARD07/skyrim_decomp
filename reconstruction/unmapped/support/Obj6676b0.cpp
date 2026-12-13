// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6676b0 Obj6676b0::Function6676b0
// CI hash: 0x6676b0 ?Function6676b0@Obj6676b0@@QEAAX_KPEAUDataB6676b0@@0@Z
// Adapted bodies: none.
#include "Obj6676b0.h"
#include <intrin.h>

void Obj6676b0::Function6676b0(std::uint64_t a_arg1, DataB6676b0* a_arg2, std::uint64_t a_arg3)
{
    Local6676b0 local;
    local.unk00 = 0x1F;
    local.unk08 = a_arg1;
    local.unk10 = a_arg2;
    local.unk18 = a_arg3;
    if (a_arg2 != nullptr)
    {
        _InterlockedIncrement(&a_arg2->unk28);  // atomic update via MSVC interlocked intrinsic
    }
    Callee66bfc0(this, &local);
}
