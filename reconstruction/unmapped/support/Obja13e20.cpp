// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa13e20 Obja13e20::Functiona13e20
// CI hash: 0xa13e20 ?Functiona13e20@Obja13e20@@QEAAXI_K@Z
// Adapted bodies: none.
#include "Obja13e20.h"

void Obja13e20::Functiona13e20(std::uint32_t a_arg1, std::uint64_t a_arg2)
{
    const auto result1 = Callee9e21c0(g_unka13e20_0);
    if (result1 != 0)
    {
        PtrAa13e20* const result2 = Vfunc2D();
        const auto result3 = result2->Vfunc04(0x8B, a_arg2);
        Callee9c3e40(result1, result3);
        return;
    }
    Vfunc02(&g_unka13e20_1, a_arg1, 1);
}
