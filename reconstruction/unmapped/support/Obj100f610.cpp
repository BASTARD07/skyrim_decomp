// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x100f610 Obj100f610::Function100f610
// CI hash: 0x100f610 ?Function100f610@Obj100f610@@QEAAXPEAUDataA100f610@@III@Z
// Adapted bodies: none.
#include "Obj100f610.h"

void Obj100f610::Function100f610(DataA100f610* a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3, std::uint32_t a_arg4)
{
    Local100f610 local;
    local.unk00 = a_arg2;
    local.unk10 = a_arg3;
    local.unk04 = 8;
    local.unk0C = 0;
    local.unk08 = a_arg4;
    g_unk100f610_0->Vfunc08(a_arg1->unk00, &local, &a_arg1->unk08);
}
