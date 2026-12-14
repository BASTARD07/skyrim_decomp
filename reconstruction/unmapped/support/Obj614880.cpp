// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x614880 Obj614880::Function614880
// CI hash: 0x614880 ?Function614880@Obj614880@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj614880.h"

bool Obj614880::Function614880()
{
    if (unk70 != 2)
    {
        if (unk70 == 3)
        {
            const auto result = Callee159abe0(unk00);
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
