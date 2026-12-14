// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13ff9b0 Obj13ff9b0::Function13ff9b0
// CI hash: 0x13ff9b0 ?Function13ff9b0@Obj13ff9b0@@QEAAX_KPEAUDataB13ff9b0@@0@Z
// Adapted bodies: none.
#include "Obj13ff9b0.h"

void Obj13ff9b0::Function13ff9b0(std::uint64_t a_arg1, DataB13ff9b0* a_arg2, std::uint64_t a_arg3)
{
    Local13ff9b0 local;
    local.unk10 = a_arg2;
    a_arg2->unk00 = 0;
    local.unk08 = this;
    local.unk18 = a_arg3;
    local.unk00 = &g_unk13ff9b0_0;
    Callee13ee540(&local, &g_unk13ff9b0_1, a_arg1, 0, 0);
}
