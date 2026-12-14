// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6148c0 Obj6148c0::Function6148c0
// CI hash: 0x6148c0 ?Function6148c0@Obj6148c0@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj6148c0.h"

bool Obj6148c0::Function6148c0()
{
    if (unk70 != 0)
    {
        if (unk70 == 3)
        {
            const auto result = Callee159aba0(unk00);
            if (result == 0)
            {
                return false;
            }
            return true;
        }
        return false;
    }
    return true;
}
