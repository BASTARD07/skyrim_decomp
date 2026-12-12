// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x144bc30 Obj144bc30::Function144bc30
// CI hash: 0x144bc30 ?Function144bc30@Obj144bc30@@QEAAX_K00@Z
// Adapted bodies: none.
#include "Obj144bc30.h"

void Obj144bc30::Function144bc30(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    Local144bc30 local;
    local.unk18 = a_arg3;
    local.unk08 = this;
    local.unk10 = a_arg2;
    local.unk00 = &g_unk144bc30_0;
    Callee1449100(&local, &g_unk144bc30_1, &g_unk144bc30_2, a_arg1, 1, 0);
}
