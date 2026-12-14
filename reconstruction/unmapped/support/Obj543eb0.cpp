// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x543eb0 Obj543eb0::Function543eb0
// CI hash: 0x543eb0 ?Function543eb0@Obj543eb0@@QEAAI_K000@Z
// Adapted bodies: none.
#include "Obj543eb0.h"

std::uint32_t Obj543eb0::Function543eb0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4)
{
    Local543eb0 local;
    local.unk08 = a_arg3;
    local.unk00 = &unk08;
    local.unk10 = a_arg4;
    local.unk18 = a_arg2;
    local.unk20 = 1;
    Callee544260(a_arg1, &local);
    return local.unk20;
}
