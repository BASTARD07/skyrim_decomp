// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x143b100 Obj143b100::Function143b100
// CI hash: 0x143b100 ?Function143b100@Obj143b100@@QEAAXPEAUDataA143b100@@_K1@Z
// Adapted bodies: none.
#include "Obj143b100.h"

void Obj143b100::Function143b100(DataA143b100* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    Local143b100 local;
    local.unk08 = this;
    local.unk00 = &g_unk143b100_0;
    local.unk10 = a_arg2;
    local.unk18 = a_arg3;
    const auto result = Callee143a220(this, a_arg1, a_arg2, a_arg3);
    if (result != 0)
    {
        Callee1448370(&local, &g_unk143b100_1, &a_arg1->unk758, 1, 0);
    }
}
