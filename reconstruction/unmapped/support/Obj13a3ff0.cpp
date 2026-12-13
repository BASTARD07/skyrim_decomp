// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a3ff0 Obj13a3ff0::Function13a3ff0
// CI hash: 0x13a3ff0 ?Function13a3ff0@Obj13a3ff0@@QEAAAEAV1@PEAUDataA13a3ff0@@PEAUDataB13a3ff0@@_K2@Z
// Adapted bodies: none.
#include "Obj13a3ff0.h"

Obj13a3ff0& Obj13a3ff0::Function13a3ff0(DataA13a3ff0* a_arg1, DataB13a3ff0* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4)
{
    const auto result1 = g_unk13a3ff0_0(0x23040);
    const auto result2 = Callee1424430(result1, a_arg1->unk00, a_arg2->unk00, a_arg3, a_arg4);
    unk00 = result2;
    unk08 = &g_unk13a3ff0_1;
    return *this;
}
