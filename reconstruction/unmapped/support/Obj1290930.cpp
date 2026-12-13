// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1290930 Obj1290930::Function1290930
// CI hash: 0x1290930 ?Function1290930@Obj1290930@@QEAAAEAV1@_K0@Z
// Adapted bodies: none.
#include "Obj1290930.h"

Obj1290930& Obj1290930::Function1290930(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    const auto result1 = g_unk1290930_0(0x160);
    const auto result2 = Callee130a000(result1, a_arg1, a_arg2);
    unk00 = result2;
    unk08 = &g_unk1290930_1;
    return *this;
}
