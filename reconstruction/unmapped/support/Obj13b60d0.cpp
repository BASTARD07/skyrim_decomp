// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13b60d0 Obj13b60d0::Function13b60d0
// CI hash: 0x13b60d0 ?Function13b60d0@Obj13b60d0@@QEAAAEAV1@_KPEAUDataB13b60d0@@0@Z
// Adapted bodies: none.
#include "Obj13b60d0.h"

Obj13b60d0& Obj13b60d0::Function13b60d0(std::uint64_t a_arg1, DataB13b60d0* a_arg2, std::uint64_t a_arg3)
{
    const auto result1 = g_unk13b60d0_0(0x23040);
    const auto result2 = Callee1436220(result1, a_arg1, a_arg2->unk00, a_arg3);
    unk00 = result2;
    unk08 = &g_unk13b60d0_1;
    return *this;
}
