// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x847100 Obj847100::Function847100
// CI hash: 0x847100 ?Function847100@Obj847100@@QEAAXPEAUDataA847100@@@Z
// Adapted bodies: none.
#include "Obj847100.h"

void Obj847100::Function847100(DataA847100* a_arg1)
{
    Local847100 local;
    const auto result = Callee8f2700(unk48->unk10->unkC4);
    local.unk00 = g_unk847100_0;
    local.unk04 = result;
    Callee84a5b0(a_arg1->unk18, &g_unk847100_1, &local);
}
