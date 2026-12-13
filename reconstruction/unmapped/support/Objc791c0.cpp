// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc791c0 Objc791c0::Functionc791c0
// CI hash: 0xc791c0 ?Functionc791c0@Objc791c0@@QEAAIPEAX_KPEAUDataCc791c0@@@Z
// Adapted bodies: none.
#include "Objc791c0.h"

std::uint32_t Objc791c0::Functionc791c0(void* a_arg1, std::uint64_t a_arg2, DataCc791c0* a_arg3)
{
    if (a_arg3 != nullptr)
    {
        a_arg3->unk00 = 7;
        Calleeaa77f0(&a_arg3->unk08, &g_unkc791c0_0, a_arg2);
    }
    return 0;
}
