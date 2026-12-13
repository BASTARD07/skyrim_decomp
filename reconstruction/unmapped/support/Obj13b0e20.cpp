// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13b0e20 Obj13b0e20::Function13b0e20
// CI hash: 0x13b0e20 ?Function13b0e20@Obj13b0e20@@QEAAAEAV1@PEAUDataA13b0e20@@_K@Z
// Adapted bodies: none.
#include "Obj13b0e20.h"

Obj13b0e20& Obj13b0e20::Function13b0e20(DataA13b0e20* a_arg1, std::uint64_t a_arg2)
{
    const auto result1 = g_unk13b0e20_0(0x23048);
    const auto result2 = Callee1435180(result1, a_arg1->unk00, a_arg2);
    unk00 = result2;
    unk08 = &g_unk13b0e20_1;
    return *this;
}
