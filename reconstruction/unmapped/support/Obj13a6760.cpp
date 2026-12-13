// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a6760 Obj13a6760::Function13a6760
// CI hash: 0x13a6760 ?Function13a6760@Obj13a6760@@QEAAAEAV1@_K00@Z
// Adapted bodies: none.
#include "Obj13a6760.h"

Obj13a6760& Obj13a6760::Function13a6760(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    const auto result1 = g_unk13a6760_0(0x23040);
    const auto result2 = Callee14242a0(result1, a_arg1, a_arg2, a_arg3);
    unk00 = result2;
    unk08 = &g_unk13a6760_1;
    return *this;
}
