// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x296f10 Obj296f10::Function296f10
// CI hash: 0x296f10 ?Function296f10@Obj296f10@@QEAAX_KM00@Z
// Adapted bodies: none.
#include "Obj296f10.h"

void Obj296f10::Function296f10(std::uint64_t a_arg1, float a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4)
{
    Local296f10 local;
    local.unk00 = a_arg1;
    local.unk18 = a_arg4;
    local.unk08 = a_arg2;
    local.unk10 = a_arg3;
    Callee297790(&unk1C8, &local);
}
