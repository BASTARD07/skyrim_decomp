// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1400da0 Obj1400da0::Function1400da0
// CI hash: 0x1400da0 ?Function1400da0@Obj1400da0@@QEAAX_KPEAUDataB1400da0@@0@Z
// Adapted bodies: none.
#include "Obj1400da0.h"

void Obj1400da0::Function1400da0(std::uint64_t a_arg1, DataB1400da0* a_arg2, std::uint64_t a_arg3)
{
    Local1400da0 local;
    local.unk10 = a_arg2;
    a_arg2->unk00 = 0;
    local.unk08 = this;
    local.unk18 = a_arg3;
    local.unk00 = &g_unk1400da0_0;
    Callee13ee540(&local, &g_unk1400da0_1, a_arg1, 0, 0);
}
