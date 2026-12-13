// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa13d90 Obja13d90::Functiona13d90
// CI hash: 0xa13d90 ?Functiona13d90@Obja13d90@@QEAAXI_K@Z
// Adapted bodies: none.
#include "Obja13d90.h"

void Obja13d90::Functiona13d90(std::uint32_t a_arg1, std::uint64_t a_arg2)
{
    const auto result1 = Callee9e21c0(g_unka13d90_0);
    if (result1 != 0)
    {
        PtrAa13d90* const result2 = Vfunc2D();
        const auto result3 = result2->Vfunc04(0x8B, a_arg2);
        Callee9c3b60(result1, result3);
        return;
    }
    Vfunc02(&g_unka13d90_1, a_arg1, 1);
}
