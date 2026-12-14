// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a4060 Obj13a4060::Function13a4060
// CI hash: 0x13a4060 ?Function13a4060@Obj13a4060@@QEAAAEAV1@_K00@Z
// Adapted bodies: none.
#include "Obj13a4060.h"

Obj13a4060& Obj13a4060::Function13a4060(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    const auto result1 = g_unk13a4060_0(0x23040);
    const auto result2 = Callee14242a0(result1, a_arg1, a_arg2, a_arg3);
    unk00 = result2;
    unk08 = &g_unk13a4060_1;
    return *this;
}
