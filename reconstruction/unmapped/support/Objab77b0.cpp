// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xab77b0 Objab77b0::Objab77b0
// CI hash: 0xab77b0 ??0Objab77b0@@QEAA@_KIE@Z
// Adapted bodies: none.
#include "Objab77b0.h"

Objab77b0::Objab77b0(std::uint64_t a_arg1, std::uint32_t a_arg2, std::uint8_t a_arg3)
{
    unk08 = 0x1FFFF;
    unk18 = a_arg3;
    PtrAab77b0* const result1 = g_unkab77b0_1(g_unkab77b0_0);
    PtrBab77b0* const result2 = result1->unk58->Vfunc01(0x30);
    result2->unk08 = 0x30;
    const auto result3 = Calleeaac940(result2, a_arg1, a_arg2, 0);
    unk10 = result3;
}
