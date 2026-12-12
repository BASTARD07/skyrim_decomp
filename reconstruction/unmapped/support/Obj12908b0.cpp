// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12908b0 Obj12908b0::Function12908b0
// CI hash: 0x12908b0 ?Function12908b0@Obj12908b0@@QEAAAEAV1@_K0@Z
// Adapted bodies: none.
#include "Obj12908b0.h"

Obj12908b0& Obj12908b0::Function12908b0(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    const auto result1 = g_unk12908b0_0(0x170);
    const auto result2 = Callee130c810(result1, a_arg1, a_arg2);
    unk00 = result2;
    unk08 = &g_unk12908b0_1;
    return *this;
}
