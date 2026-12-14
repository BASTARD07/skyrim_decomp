// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x131c760 Obj131c760::Function131c760
// CI hash: 0x131c760 ?Function131c760@Obj131c760@@QEAAAEAV1@_KPEAUDataB131c760@@00@Z
// Adapted bodies: none.
#include "Obj131c760.h"

Obj131c760& Obj131c760::Function131c760(std::uint64_t a_arg1, DataB131c760* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4)
{
    const auto result1 = g_unk131c760_0(0x178);
    const auto result2 = Callee13b6370(result1, a_arg1, a_arg2->unk00, a_arg3, a_arg4);
    unk00 = result2;
    unk08 = &g_unk131c760_1;
    return *this;
}
