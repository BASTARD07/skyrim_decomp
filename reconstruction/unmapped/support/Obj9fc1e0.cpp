// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9fc1e0 Obj9fc1e0::Function9fc1e0
// CI hash: 0x9fc1e0 ?Function9fc1e0@Obj9fc1e0@@QEAAXI_K@Z
// Adapted bodies: none.
#include "Obj9fc1e0.h"

void Obj9fc1e0::Function9fc1e0(std::uint32_t a_arg1, std::uint64_t a_arg2)
{
    const auto result1 = Callee9e21c0(g_unk9fc1e0_0);
    if (result1 != 0)
    {
        PtrA9fc1e0* const result2 = Vfunc2D();
        const auto result3 = result2->Vfunc04(0x8E, a_arg2);
        Callee9c3e40(result1, result3);
        return;
    }
    Vfunc02(&g_unk9fc1e0_1, a_arg1, 1);
}
