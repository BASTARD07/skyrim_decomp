// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13ff950 Obj13ff950::Function13ff950
// CI hash: 0x13ff950 ?Function13ff950@Obj13ff950@@QEAAX_KPEAUDataB13ff950@@0@Z
// Adapted bodies: none.
#include "Obj13ff950.h"

void Obj13ff950::Function13ff950(std::uint64_t a_arg1, DataB13ff950* a_arg2, std::uint64_t a_arg3)
{
    Local13ff950 local;
    local.unk18 = a_arg3;
    local.unk08 = this;
    local.unk10 = a_arg2;
    a_arg2->unk00 = 0;
    local.unk00 = &g_unk13ff950_0;
    Callee13e9bf0(&local, &g_unk13ff950_1, &g_unk13ff950_2, a_arg1, 0, 0);
}
