// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13ca180 Obj13ca180::Function13ca180
// CI hash: 0x13ca180 ?Function13ca180@Obj13ca180@@QEAAAEAV1@PEAUDataA13ca180@@_K@Z
// Adapted bodies: none.
#include "Obj13ca180.h"

Obj13ca180& Obj13ca180::Function13ca180(DataA13ca180* a_arg1, std::uint64_t a_arg2)
{
    const auto result1 = g_unk13ca180_0(0x23048);
    const auto result2 = Callee1437f00(result1, a_arg1->unk00, a_arg2);
    unk00 = result2;
    unk08 = &g_unk13ca180_1;
    return *this;
}
