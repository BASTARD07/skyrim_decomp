// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1401520 Obj1401520::Function1401520
// CI hash: 0x1401520 ?Function1401520@Obj1401520@@QEAAX_KPEAUDataB1401520@@0@Z
// Adapted bodies: none.
#include "Obj1401520.h"

void Obj1401520::Function1401520(std::uint64_t a_arg1, DataB1401520* a_arg2, std::uint64_t a_arg3)
{
    Local1401520 local;
    local.unk10 = a_arg2;
    a_arg2->unk00 = 0;
    local.unk08 = this;
    local.unk18 = a_arg3;
    local.unk00 = &g_unk1401520_0;
    Callee13ef3c0(&local, &g_unk1401520_1, a_arg1, 0, 0);
}
