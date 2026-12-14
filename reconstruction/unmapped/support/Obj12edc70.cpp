// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12edc70 Obj12edc70::Function12edc70
// CI hash: 0x12edc70 ?Function12edc70@Obj12edc70@@QEAAAEAV1@_KPEAUDataB12edc70@@PEAUDataC12edc70@@0@Z
// Adapted bodies: none.
#include "Obj12edc70.h"

Obj12edc70& Obj12edc70::Function12edc70(std::uint64_t a_arg1, DataB12edc70* a_arg2, DataC12edc70* a_arg3, std::uint64_t a_arg4)
{
    const auto result1 = g_unk12edc70_0(0x31A8);
    const auto result2 = Callee1343350(result1, a_arg1, a_arg2->unk00, a_arg3->unk00, a_arg4);
    unk00 = result2;
    unk08 = &g_unk12edc70_1;
    return *this;
}
