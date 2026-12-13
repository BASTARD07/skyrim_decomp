// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc59da0 Objc59da0::Objc59da0
// CI hash: 0xc59da0 ??0Objc59da0@@QEAA@_KI@Z
// Adapted bodies: none.
#include "Objc59da0.h"

Objc59da0::Objc59da0(std::uint64_t a_arg1, std::uint32_t a_arg2)
{
    unk08 = 0x1FFFF;
    PtrAc59da0* const result1 = g_unkc59da0_1(g_unkc59da0_0);
    PtrBc59da0* const result2 = result1->unk58->Vfunc01(0x28);
    result2->unk08 = 0x28;
    const auto result3 = Calleecba4d0(result2, a_arg1, a_arg2, 2);
    unk10 = result3;
}
