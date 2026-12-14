// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1418850 Obj1418850::Function1418850
// CI hash: 0x1418850 ?Function1418850@Obj1418850@@QEAAAEAV1@_K000@Z
// Adapted bodies: none.
#include "Obj1418850.h"

Obj1418850& Obj1418850::Function1418850(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4)
{
    const auto result1 = g_unk1418850_0(0x30);
    const auto result2 = Callee14606c0(result1, a_arg1, a_arg2, a_arg3, a_arg4);
    unk00 = result2;
    unk08 = &g_unk1418850_1;
    return *this;
}
