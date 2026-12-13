// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10747e0 Obj10747e0::Function10747e0
// CI hash: 0x10747e0 ?Function10747e0@Obj10747e0@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj10747e0.h"

bool Obj10747e0::Function10747e0()
{
    if (unk358 != nullptr && unk358->unk20 != nullptr && unk358->unk28 != nullptr && unk50 != nullptr)
    {
        const auto result1 = Callee107b650(unk358->unk20, unk50);
        if (result1 != 0)
        {
            const auto result2 = Callee107b650(unk358->unk28, unk50);
            if (result2 == 0)
            {
                return false;
            }
            return true;
        }
        return false;
    }
    return true;
}
