// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1486eb0 Obj1486eb0::Function1486eb0
// CI hash: 0x1486eb0 ?Function1486eb0@Obj1486eb0@@QEAA_K_KPEAUDataB1486eb0@@000@Z
// Adapted bodies: none.
#include "Obj1486eb0.h"

std::uint64_t Obj1486eb0::Function1486eb0(std::uint64_t a_arg1, DataB1486eb0* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5)
{
    Local1486eb0 local;
    local.unk00 = a_arg2->unk00;
    Callee14804e0(unk00, a_arg1, &local, a_arg3, a_arg4, a_arg5);
    return a_arg1;
}
