// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1401570 Obj1401570::Function1401570
// CI hash: 0x1401570 ?Function1401570@Obj1401570@@QEAAX_KPEAUDataB1401570@@0@Z
// Adapted bodies: none.
#include "Obj1401570.h"

void Obj1401570::Function1401570(std::uint64_t a_arg1, DataB1401570* a_arg2, std::uint64_t a_arg3)
{
    Local1401570 local;
    local.unk10 = a_arg2;
    a_arg2->unk00 = 0;
    local.unk08 = this;
    local.unk18 = a_arg3;
    local.unk00 = &g_unk1401570_0;
    Callee13ee540(&local, &g_unk1401570_1, a_arg1, 0, 0);
}
