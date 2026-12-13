// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13b2230 Obj13b2230::Function13b2230
// CI hash: 0x13b2230 ?Function13b2230@Obj13b2230@@QEAAAEAV1@PEAUDataA13b2230@@_K@Z
// Adapted bodies: none.
#include "Obj13b2230.h"

Obj13b2230& Obj13b2230::Function13b2230(DataA13b2230* a_arg1, std::uint64_t a_arg2)
{
    const auto result1 = g_unk13b2230_0(0x23048);
    const auto result2 = Callee14354e0(result1, a_arg1->unk00, a_arg2);
    unk00 = result2;
    unk08 = &g_unk13b2230_1;
    return *this;
}
