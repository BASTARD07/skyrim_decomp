// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb5b420 Objb5b420::Functionb5b420
// CI hash: 0xb5b420 ?Functionb5b420@Objb5b420@@QEAA_KXZ
// Adapted bodies: none.
#include "Objb5b420.h"

std::uint64_t Objb5b420::Functionb5b420()
{
    PtrAb5b420* const result1 = g_unkb5b420_1(g_unkb5b420_0);
    PtrBb5b420* const result2 = result1->unk58->Vfunc01(0x68);
    result2->unk08 = 0x68;
    const auto result3 = Calleeb7a3a0(result2);
    Calleeb5d230(this, result3);
    Calleeb5d3a0(this, result3);
    Calleeb5d190(this, result3);
    Calleeb5cf30(this, result3);
    return result3;
}
