// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xafc2a0 Objafc2a0::Functionafc2a0
// CI hash: 0xafc2a0 ?Functionafc2a0@Objafc2a0@@QEAAX_KPEAUDataBafc2a0@@@Z
// Adapted bodies: none.
#include "Objafc2a0.h"

void Objafc2a0::Functionafc2a0(std::uint64_t a_arg1, DataBafc2a0* a_arg2)
{
    Calleeafdb30(this, a_arg1, a_arg2);
    Calleeafc4b0(this, a_arg2);
    Calleeaa2770(a_arg2->unk00);
    if (a_arg2->unk20 != nullptr)
    {
        Calleeaa2770(a_arg2->unk20);
    }
    if (a_arg2->unk50 != nullptr)
    {
        Calleeaa2770(a_arg2->unk50);
    }
    a_arg2->unk38 = &g_unkafc2a0_0;
    a_arg2->unk08 = &g_unkafc2a0_0;
    PtrAafc2a0* const result = g_unkafc2a0_2(g_unkafc2a0_1);
    result->unk58->Vfunc02(a_arg2, 0x78);
}
