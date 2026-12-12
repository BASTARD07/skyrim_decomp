// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13cab50 Obj13cab50::Function13cab50
// CI hash: 0x13cab50 ?Function13cab50@Obj13cab50@@QEAAAEAV1@PEAUDataA13cab50@@_K@Z
// Adapted bodies: none.
#include "Obj13cab50.h"

Obj13cab50& Obj13cab50::Function13cab50(DataA13cab50* a_arg1, std::uint64_t a_arg2)
{
    const auto result1 = g_unk13cab50_0(0x23048);
    const auto result2 = Callee1414190(result1, a_arg1->unk00, a_arg2);
    unk00 = result2;
    unk08 = &g_unk13cab50_1;
    return *this;
}
