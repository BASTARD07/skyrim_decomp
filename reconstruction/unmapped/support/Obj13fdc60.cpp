// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13fdc60 Obj13fdc60::Function13fdc60
// CI hash: 0x13fdc60 ?Function13fdc60@Obj13fdc60@@QEAAX_KPEAUDataB13fdc60@@0@Z
// Adapted bodies: none.
#include "Obj13fdc60.h"

void Obj13fdc60::Function13fdc60(std::uint64_t a_arg1, DataB13fdc60* a_arg2, std::uint64_t a_arg3)
{
    Local13fdc60 local;
    local.unk10 = a_arg2;
    a_arg2->unk00 = 0;
    local.unk08 = this;
    local.unk18 = a_arg3;
    local.unk00 = &g_unk13fdc60_0;
    Callee13eeea0(&local, &g_unk13fdc60_1, a_arg1, 0, 0);
}
