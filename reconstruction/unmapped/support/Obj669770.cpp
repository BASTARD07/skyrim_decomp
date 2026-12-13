// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x669770 Obj669770::Function669770
// CI hash: 0x669770 ?Function669770@Obj669770@@QEAAXPEAUDataA669770@@PEAUDataB669770@@_KI@Z
// Adapted bodies: none.
#include "Obj669770.h"
#include <intrin.h>

void Obj669770::Function669770(DataA669770* a_arg1, DataB669770* a_arg2, std::uint64_t a_arg3, std::uint32_t a_arg4)
{
    Local669770 local;
    local.unk20 = a_arg4;
    local.unk00 = 0x62;
    local.unk08 = a_arg1;
    local.unk10 = a_arg2;
    local.unk18 = a_arg3;
    _InterlockedIncrement(&a_arg1->unk28);  // atomic update via MSVC interlocked intrinsic
    _InterlockedIncrement(&a_arg2->unk28);  // atomic update via MSVC interlocked intrinsic
    Callee66bfc0(this, &local);
}
