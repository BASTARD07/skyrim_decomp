// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x142fdf0 Obj142fdf0::Function142fdf0
// CI hash: 0x142fdf0 ?Function142fdf0@Obj142fdf0@@QEAAXPEAUDataA142fdf0@@PEAUDataB142fdf0@@_K@Z
// Adapted bodies: none.
#include "Obj142fdf0.h"

void Obj142fdf0::Function142fdf0(DataA142fdf0* a_arg1, DataB142fdf0* a_arg2, std::uint64_t a_arg3)
{
    Local142fdf0 local;
    local.unk10 = a_arg2;
    a_arg2->unk00 = 0;
    local.unk08 = this;
    local.unk18 = a_arg3;
    local.unk00 = &g_unk142fdf0_0;
    Callee142c380(&local, &g_unk142fdf0_1, &a_arg1->unk10, 1, 1);
}
