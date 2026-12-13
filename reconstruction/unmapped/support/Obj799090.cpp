// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x799090 Obj799090::Function799090
// CI hash: 0x799090 ?Function799090@Obj799090@@QEAAI_KI@Z
// Adapted bodies: none.
#include "Obj799090.h"

std::uint32_t Obj799090::Function799090(std::uint64_t a_arg1, std::uint32_t a_arg2)
{
    const auto result1 = Callee6a98a0(unk1B8, a_arg1);
    Vfunc14(a_arg1);
    const auto result3 = Callee688e40(unk1B8);
    if (result3 == a_arg2 && (unk1B8->unk10 & 0x820) == 0)
    {
        return result1;
    }
    return 0;
}
