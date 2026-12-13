// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa37bf0 Obja37bf0::Functiona37bf0
// CI hash: 0xa37bf0 ?Functiona37bf0@Obja37bf0@@QEAAXIPEAUDataBa37bf0@@@Z
// Adapted bodies: none.
#include "Obja37bf0.h"

void Obja37bf0::Functiona37bf0(std::uint32_t a_arg1, DataBa37bf0* a_arg2)
{
    const auto result1 = Callee9e21c0(g_unka37bf0_0);
    if (result1 != 0)
    {
        PtrAa37bf0* const result2 = Vfunc2D();
        const auto result3 = result2->Vfunc04(a_arg2->unk1A, a_arg2);
        Callee9c3b60(result1, result3);
        return;
    }
    Vfunc02(&g_unka37bf0_1, a_arg1, 1);
}
