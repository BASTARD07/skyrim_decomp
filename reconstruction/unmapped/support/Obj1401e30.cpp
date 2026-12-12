// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1401e30 Obj1401e30::Function1401e30
// CI hash: 0x1401e30 ?Function1401e30@Obj1401e30@@QEAAX_KPEAUDataB1401e30@@0@Z
// Adapted bodies: none.
#include "Obj1401e30.h"

void Obj1401e30::Function1401e30(std::uint64_t a_arg1, DataB1401e30* a_arg2, std::uint64_t a_arg3)
{
    Local1401e30 local;
    local.unk10 = a_arg2;
    a_arg2->unk00 = 0;
    local.unk08 = this;
    local.unk18 = a_arg3;
    local.unk00 = &g_unk1401e30_0;
    Callee13ef5a0(&local, &g_unk1401e30_1, a_arg1, 0, 0);
}
