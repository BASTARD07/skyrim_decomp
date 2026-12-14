// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1400330 Obj1400330::Function1400330
// CI hash: 0x1400330 ?Function1400330@Obj1400330@@QEAAX_KPEAUDataB1400330@@0@Z
// Adapted bodies: none.
#include "Obj1400330.h"

void Obj1400330::Function1400330(std::uint64_t a_arg1, DataB1400330* a_arg2, std::uint64_t a_arg3)
{
    Local1400330 local;
    local.unk18 = a_arg3;
    local.unk08 = this;
    local.unk10 = a_arg2;
    a_arg2->unk00 = 0;
    local.unk00 = &g_unk1400330_0;
    Callee13ecab0(&local, &g_unk1400330_1, &g_unk1400330_2, a_arg1, 0);
}
