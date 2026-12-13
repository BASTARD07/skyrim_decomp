// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcc04f0 Objcc04f0::Objcc04f0
// CI hash: 0xcc04f0 ??0Objcc04f0@@QEAA@_KIE@Z
// Adapted bodies: none.
#include "Objcc04f0.h"

Objcc04f0::Objcc04f0(std::uint64_t a_arg1, std::uint32_t a_arg2, std::uint8_t a_arg3)
{
    unk08 = 0x1FFFF;
    unk18 = a_arg3;
    PtrAcc04f0* const result1 = g_unkcc04f0_1(g_unkcc04f0_0);
    PtrBcc04f0* const result2 = result1->unk58->Vfunc01(0x28);
    result2->unk08 = 0x28;
    const auto result3 = Calleecba4d0(result2, a_arg1, a_arg2, 2);
    unk10 = result3;
}
