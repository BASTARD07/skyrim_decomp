// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12edbf0 Obj12edbf0::Function12edbf0
// CI hash: 0x12edbf0 ?Function12edbf0@Obj12edbf0@@QEAAAEAV1@_KPEAUDataB12edbf0@@PEAUDataC12edbf0@@PEAUDataD12edbf0@@0@Z
// Adapted bodies: none.
#include "Obj12edbf0.h"

Obj12edbf0& Obj12edbf0::Function12edbf0(std::uint64_t a_arg1, DataB12edbf0* a_arg2, DataC12edbf0* a_arg3, DataD12edbf0* a_arg4, std::uint64_t a_arg5)
{
    const auto result1 = g_unk12edbf0_0(0x11F0);
    const auto result2 = Callee1374ea0(result1, a_arg1, a_arg2->unk00, a_arg3->unk00, a_arg4->unk00, a_arg5);
    unk00 = result2;
    unk08 = &g_unk12edbf0_1;
    return *this;
}
