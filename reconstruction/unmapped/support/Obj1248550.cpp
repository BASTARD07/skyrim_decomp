// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1248550 Obj1248550::Function1248550
// CI hash: 0x1248550 ?Function1248550@Obj1248550@@QEAAXPEAUDataA1248550@@_K111@Z
// Adapted bodies: none.
#include "Obj1248550.h"

void Obj1248550::Function1248550(DataA1248550* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5)
{
    Local1248550 local;
    local.unk00 = a_arg1->unk00 - unk00;
    local.unk04 = a_arg1->unk04 - unk04;
    local.unk08 = a_arg1->unk08 - unk08;
    Callee11fcfc0(this, &local, a_arg2, a_arg3, a_arg4, a_arg5);
}
