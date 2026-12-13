// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a6640 Obj13a6640::Function13a6640
// CI hash: 0x13a6640 ?Function13a6640@Obj13a6640@@QEAAAEAV1@_KPEAUDataB13a6640@@0@Z
// Adapted bodies: none.
#include "Obj13a6640.h"

Obj13a6640& Obj13a6640::Function13a6640(std::uint64_t a_arg1, DataB13a6640* a_arg2, std::uint64_t a_arg3)
{
    const auto result1 = g_unk13a6640_0(0x23040);
    const auto result2 = Callee1425980(result1, a_arg1, a_arg2->unk00, a_arg3);
    unk00 = result2;
    unk08 = &g_unk13a6640_1;
    return *this;
}
