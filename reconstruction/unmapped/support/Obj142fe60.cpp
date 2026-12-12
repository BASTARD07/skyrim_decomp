// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x142fe60 Obj142fe60::Function142fe60
// CI hash: 0x142fe60 ?Function142fe60@Obj142fe60@@QEAAX_KPEAUDataB142fe60@@0@Z
// Adapted bodies: none.
#include "Obj142fe60.h"

void Obj142fe60::Function142fe60(std::uint64_t a_arg1, DataB142fe60* a_arg2, std::uint64_t a_arg3)
{
    Local142fe60 local;
    a_arg2->unk00 = 0;
    local.unk10 = a_arg2;
    local.unk08 = this;
    local.unk18 = a_arg3;
    local.unk00 = &g_unk142fe60_0;
    Callee142cd50(&local, &g_unk142fe60_1, a_arg1, 0, 0);
}
