// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc79190 Objc79190::Functionc79190
// CI hash: 0xc79190 ?Functionc79190@Objc79190@@QEAAIPEAX_KPEAUDataCc79190@@@Z
// Adapted bodies: none.
#include "Objc79190.h"

std::uint32_t Objc79190::Functionc79190(void* a_arg1, std::uint64_t a_arg2, DataCc79190* a_arg3)
{
    if (a_arg3 != nullptr)
    {
        a_arg3->unk00 = 7;
        Calleeaa77f0(&a_arg3->unk08, &g_unkc79190_0, a_arg2);
    }
    return 0;
}
