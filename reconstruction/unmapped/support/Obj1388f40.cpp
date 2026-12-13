// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1388f40 Obj1388f40::Function1388f40
// CI hash: 0x1388f40 ?Function1388f40@Obj1388f40@@QEAAAEAV1@_K00@Z
// Adapted bodies: none.
#include "Obj1388f40.h"

Obj1388f40& Obj1388f40::Function1388f40(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    const auto result1 = g_unk1388f40_0(0x168);
    const auto result2 = Callee13b36a0(result1, a_arg1, a_arg2, a_arg3);
    unk00 = result2;
    unk08 = &g_unk1388f40_1;
    return *this;
}
