// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1422a10 Obj1422a10::Function1422a10
// CI hash: 0x1422a10 ?Function1422a10@Obj1422a10@@QEAAAEAV1@_KPEAUDataB1422a10@@0@Z
// Adapted bodies: none.
#include "Obj1422a10.h"

Obj1422a10& Obj1422a10::Function1422a10(std::uint64_t a_arg1, DataB1422a10* a_arg2, std::uint64_t a_arg3)
{
    const auto result1 = g_unk1422a10_0(0x1A8);
    const auto result2 = Callee1470200(result1, a_arg1, a_arg2->unk00, a_arg3);
    unk00 = result2;
    unk08 = &g_unk1422a10_1;
    return *this;
}
