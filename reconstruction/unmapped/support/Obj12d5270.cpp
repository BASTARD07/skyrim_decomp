// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12d5270 Obj12d5270::Function12d5270
// CI hash: 0x12d5270 ?Function12d5270@Obj12d5270@@QEAAAEAV1@_KPEAUDataB12d5270@@PEAUDataC12d5270@@0@Z
// Adapted bodies: none.
#include "Obj12d5270.h"

Obj12d5270& Obj12d5270::Function12d5270(std::uint64_t a_arg1, DataB12d5270* a_arg2, DataC12d5270* a_arg3, std::uint64_t a_arg4)
{
    const auto result1 = g_unk12d5270_0(0x31A8);
    const auto result2 = Callee1343350(result1, a_arg1, a_arg2->unk00, a_arg3->unk00, a_arg4);
    unk00 = result2;
    unk08 = &g_unk12d5270_1;
    return *this;
}
