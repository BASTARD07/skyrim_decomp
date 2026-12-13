// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x146b9b0 Obj146b9b0::Function146b9b0
// CI hash: 0x146b9b0 ?Function146b9b0@Obj146b9b0@@QEAA_K_KPEAUDataB146b9b0@@000@Z
// Adapted bodies: none.
#include "Obj146b9b0.h"

std::uint64_t Obj146b9b0::Function146b9b0(std::uint64_t a_arg1, DataB146b9b0* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5)
{
    Local146b9b0 local;
    local.unk00 = a_arg2->unk00;
    Callee1486f30(&unk10, a_arg1, &local, a_arg3, a_arg4, a_arg5);
    return a_arg1;
}
