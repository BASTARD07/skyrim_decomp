// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14004f0 Obj14004f0::Function14004f0
// CI hash: 0x14004f0 ?Function14004f0@Obj14004f0@@QEAAX_KPEAUDataB14004f0@@0@Z
// Adapted bodies: none.
#include "Obj14004f0.h"

void Obj14004f0::Function14004f0(std::uint64_t a_arg1, DataB14004f0* a_arg2, std::uint64_t a_arg3)
{
    Local14004f0 local;
    local.unk18 = a_arg3;
    local.unk08 = this;
    local.unk10 = a_arg2;
    a_arg2->unk00 = 0;
    local.unk00 = &g_unk14004f0_0;
    Callee13ea450(&local, &g_unk14004f0_1, &g_unk14004f0_2, a_arg1, 0, 0);
}
