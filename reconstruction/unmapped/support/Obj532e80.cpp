// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x532e80 Obj532e80::Function532e80
// CI hash: 0x532e80 ?Function532e80@Obj532e80@@QEAA_NII@Z
// Adapted bodies: none.
#include "Obj532e80.h"

bool Obj532e80::Function532e80(std::uint32_t a_arg1, std::uint32_t a_arg2)
{
    const auto result1 = Callee36dc90();
    PtrA532e80* const result2 = Callee5332f0(result1, unk04);
    if (result2 != nullptr && result2->unk10 >= a_arg1)
    {
        return result2->unk00[a_arg1].unk00 == a_arg2;
    }
    return false;
}
