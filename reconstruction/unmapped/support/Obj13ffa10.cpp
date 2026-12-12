// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13ffa10 Obj13ffa10::Function13ffa10
// CI hash: 0x13ffa10 ?Function13ffa10@Obj13ffa10@@QEAAX_KPEAUDataB13ffa10@@0@Z
// Adapted bodies: none.
#include "Obj13ffa10.h"

void Obj13ffa10::Function13ffa10(std::uint64_t a_arg1, DataB13ffa10* a_arg2, std::uint64_t a_arg3)
{
    Local13ffa10 local;
    local.unk10 = a_arg2;
    a_arg2->unk00 = 0;
    local.unk08 = this;
    local.unk18 = a_arg3;
    local.unk00 = &g_unk13ffa10_0;
    Callee13ee540(&local, &g_unk13ffa10_1, a_arg1, 0, 0);
}
