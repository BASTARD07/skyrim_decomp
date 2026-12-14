// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x146ba30 Obj146ba30::Function146ba30
// CI hash: 0x146ba30 ?Function146ba30@Obj146ba30@@QEAA_K_KPEAUDataB146ba30@@000@Z
// Adapted bodies: none.
#include "Obj146ba30.h"

std::uint64_t Obj146ba30::Function146ba30(std::uint64_t a_arg1, DataB146ba30* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5)
{
    Local146ba30 local;
    local.unk00 = a_arg2->unk00;
    Callee147bb00(&unk10, a_arg1, &local, a_arg3, a_arg4, a_arg5);
    return a_arg1;
}
