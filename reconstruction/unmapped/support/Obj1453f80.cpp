// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1453f80 Obj1453f80::Function1453f80
// CI hash: 0x1453f80 ?Function1453f80@Obj1453f80@@QEAAX_KPEAUDataB1453f80@@0@Z
// Adapted bodies: none.
#include "Obj1453f80.h"

void Obj1453f80::Function1453f80(std::uint64_t a_arg1, DataB1453f80* a_arg2, std::uint64_t a_arg3)
{
    Local1453f80 local;
    local.unk10 = a_arg2;
    a_arg2->unk00 = 0;
    local.unk08 = this;
    local.unk18 = a_arg3;
    local.unk00 = &g_unk1453f80_0;
    Callee14066f0(&local, &g_unk1453f80_1, a_arg1, 0, 0);
}
