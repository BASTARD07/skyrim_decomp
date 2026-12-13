// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1492230 Obj1492230::Function1492230
// CI hash: 0x1492230 ?Function1492230@Obj1492230@@QEAA_NPEAUDataA1492230@@E@Z
// Adapted bodies: none.
#include "Obj1492230.h"

bool Obj1492230::Function1492230(DataA1492230* a_arg1, std::uint8_t a_arg2)
{
    if ((unk20 & 3) != 3)
    {
        if (a_arg2 == 0 && (unk20 & 3) == 2)
        {
            const auto result1 = Callee1496600(this, a_arg1->unk00);
            if (result1 != 0)
            {
                return true;
            }
            return false;
        }
        return false;
    }
    const auto result2 = Callee1496600(this, a_arg1->unk00);
    if (result2 != 0)
    {
        return true;
    }
    return false;
}
