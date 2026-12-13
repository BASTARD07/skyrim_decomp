// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa37c80 Obja37c80::Functiona37c80
// CI hash: 0xa37c80 ?Functiona37c80@Obja37c80@@QEAAXIPEAUDataBa37c80@@@Z
// Adapted bodies: none.
#include "Obja37c80.h"

void Obja37c80::Functiona37c80(std::uint32_t a_arg1, DataBa37c80* a_arg2)
{
    const auto result1 = Callee9e21c0(g_unka37c80_0);
    if (result1 != 0)
    {
        PtrAa37c80* const result2 = Vfunc2D();
        const auto result3 = result2->Vfunc04(a_arg2->unk1A, a_arg2);
        Callee9c3e40(result1, result3);
        return;
    }
    Vfunc02(&g_unka37c80_1, a_arg1, 1);
}
