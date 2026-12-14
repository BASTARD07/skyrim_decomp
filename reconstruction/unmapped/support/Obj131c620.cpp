// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x131c620 Obj131c620::Function131c620
// CI hash: 0x131c620 ?Function131c620@Obj131c620@@QEAAAEAV1@_K00@Z
// Adapted bodies: none.
#include "Obj131c620.h"

Obj131c620& Obj131c620::Function131c620(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    const auto result1 = g_unk131c620_0(0x168);
    const auto result2 = Callee13b36a0(result1, a_arg1, a_arg2, a_arg3);
    unk00 = result2;
    unk08 = &g_unk131c620_1;
    return *this;
}
