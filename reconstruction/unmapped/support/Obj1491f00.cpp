// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1491f00 Obj1491f00::Function1491f00
// CI hash: 0x1491f00 ?Function1491f00@Obj1491f00@@QEAA_NPEAUDataA1491f00@@E@Z
// Adapted bodies: none.
#include "Obj1491f00.h"

bool Obj1491f00::Function1491f00(DataA1491f00* a_arg1, std::uint8_t a_arg2)
{
    if ((unk20 & 3) != 3)
    {
        if (a_arg2 == 0 && (unk20 & 3) == 2)
        {
            const auto result1 = Callee14968b0(this, a_arg1->unk00);
            if (result1 != 0)
            {
                return true;
            }
            return false;
        }
        return false;
    }
    const auto result2 = Callee14968b0(this, a_arg1->unk00);
    if (result2 != 0)
    {
        return true;
    }
    return false;
}
