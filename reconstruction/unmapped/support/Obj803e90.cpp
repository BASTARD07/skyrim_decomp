// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x803e90 Obj803e90::Function803e90
// CI hash: 0x803e90 ?Function803e90@Obj803e90@@QEAAX_K0@Z
// Adapted bodies: none.
#include "Obj803e90.h"

void Obj803e90::Function803e90(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    Local803e90 local;
    local.unk00 = this;
    local.unk08 = a_arg1;
    local.unk10 = a_arg2;
    Callee805180(Callee8053c0(), &local);
}
