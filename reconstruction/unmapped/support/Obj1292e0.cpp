// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1292e0 Obj1292e0::Function1292e0
// CI hash: 0x1292e0 ?Function1292e0@Obj1292e0@@QEAA_K_K0PEAX0@Z
// Adapted bodies: none.
#include "Obj1292e0.h"

std::uint64_t Obj1292e0::Function1292e0(std::uint64_t a_arg1, std::uint64_t a_arg2, void* a_arg3, std::uint64_t a_arg4)
{
    const auto result = Callee129370(this, a_arg1, a_arg4);
    Callee1293a0(this, a_arg1, a_arg2, result + 0x20, result);
    return a_arg1;
}
