// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x144b590 Obj144b590::Function144b590
// CI hash: 0x144b590 ?Function144b590@Obj144b590@@QEAAX_KPEAUDataB144b590@@0@Z
// Adapted bodies: none.
#include "Obj144b590.h"

void Obj144b590::Function144b590(std::uint64_t a_arg1, DataB144b590* a_arg2, std::uint64_t a_arg3)
{
    Local144b590 local;
    local.unk10 = a_arg2;
    a_arg2->unk00 = 0;
    local.unk08 = this;
    local.unk18 = a_arg3;
    local.unk00 = &g_unk144b590_0;
    Callee13ee900(&local, &g_unk144b590_1, a_arg1, 0, 0);
}
