// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x143b160 Obj143b160::Function143b160
// CI hash: 0x143b160 ?Function143b160@Obj143b160@@QEAAX_KPEAUDataB143b160@@0@Z
// Adapted bodies: none.
#include "Obj143b160.h"

void Obj143b160::Function143b160(std::uint64_t a_arg1, DataB143b160* a_arg2, std::uint64_t a_arg3)
{
    Local143b160 local;
    a_arg2->unk00 = 0;
    local.unk10 = a_arg2;
    local.unk08 = this;
    local.unk18 = a_arg3;
    local.unk00 = &g_unk143b160_0;
    Callee1448370(&local, &g_unk143b160_1, a_arg1, 0, 0);
}
