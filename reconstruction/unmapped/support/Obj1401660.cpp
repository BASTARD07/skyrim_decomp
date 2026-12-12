// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1401660 Obj1401660::Function1401660
// CI hash: 0x1401660 ?Function1401660@Obj1401660@@QEAAX_KPEAUDataB1401660@@0@Z
// Adapted bodies: none.
#include "Obj1401660.h"

void Obj1401660::Function1401660(std::uint64_t a_arg1, DataB1401660* a_arg2, std::uint64_t a_arg3)
{
    Local1401660 local;
    local.unk10 = a_arg2;
    a_arg2->unk00 = 0;
    local.unk08 = this;
    local.unk18 = a_arg3;
    local.unk00 = &g_unk1401660_0;
    Callee13edc60(&local, &g_unk1401660_1, a_arg1, 0, 0);
}
