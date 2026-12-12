// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a67f0 Obj13a67f0::Function13a67f0
// CI hash: 0x13a67f0 ?Function13a67f0@Obj13a67f0@@QEAAAEAV1@PEAUDataA13a67f0@@_K@Z
// Adapted bodies: none.
#include "Obj13a67f0.h"

Obj13a67f0& Obj13a67f0::Function13a67f0(DataA13a67f0* a_arg1, std::uint64_t a_arg2)
{
    const auto result1 = g_unk13a67f0_0(0x23040);
    const auto result2 = Callee1414f30(result1, a_arg1->unk00, a_arg2);
    unk00 = result2;
    unk08 = &g_unk13a67f0_1;
    return *this;
}
