// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1486f30 Obj1486f30::Function1486f30
// CI hash: 0x1486f30 ?Function1486f30@Obj1486f30@@QEAA_K_KPEAUDataB1486f30@@000@Z
// Adapted bodies: none.
#include "Obj1486f30.h"

std::uint64_t Obj1486f30::Function1486f30(std::uint64_t a_arg1, DataB1486f30* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5)
{
    Local1486f30 local;
    local.unk00 = a_arg2->unk00;
    Callee1480100(unk00, a_arg1, &local, a_arg3, a_arg4, a_arg5);
    return a_arg1;
}
