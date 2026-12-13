// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12485b0 Obj12485b0::Function12485b0
// CI hash: 0x12485b0 ?Function12485b0@Obj12485b0@@QEAAXPEAUDataA12485b0@@PEAUDataB12485b0@@_K2@Z
// Adapted bodies: none.
#include "Obj12485b0.h"

void Obj12485b0::Function12485b0(DataA12485b0* a_arg1, DataB12485b0* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4)
{
    Local12485b0 local;
    local.unk00 = (a_arg1->unk00 - a_arg2->unk10) - unk00;
    local.unk04 = (a_arg1->unk04 - a_arg2->unk14) - unk04;
    local.unk08 = (a_arg1->unk08 - a_arg2->unk18) - unk08;
    Callee11fcfc0(this, &local, a_arg2, a_arg2->unk0C, a_arg3, a_arg4);
}
