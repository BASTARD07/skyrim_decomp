// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9fc150 Obj9fc150::Function9fc150
// CI hash: 0x9fc150 ?Function9fc150@Obj9fc150@@QEAAXI_K@Z
// Adapted bodies: none.
#include "Obj9fc150.h"

void Obj9fc150::Function9fc150(std::uint32_t a_arg1, std::uint64_t a_arg2)
{
    const auto result1 = Callee9e21c0(g_unk9fc150_0);
    if (result1 != 0)
    {
        PtrA9fc150* const result2 = Vfunc2D();
        const auto result3 = result2->Vfunc04(0x8E, a_arg2);
        Callee9c3b60(result1, result3);
        return;
    }
    Vfunc02(&g_unk9fc150_1, a_arg1, 1);
}
