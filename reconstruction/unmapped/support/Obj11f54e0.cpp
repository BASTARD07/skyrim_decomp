// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11f54e0 Obj11f54e0::Function11f54e0
// CI hash: 0x11f54e0 ?Function11f54e0@Obj11f54e0@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj11f54e0.h"

bool Obj11f54e0::Function11f54e0()
{
    const auto result2 = Calleeec39f0(Calleeec3870(), this);
    if (result2 != 0)
    {
        const auto result4 = Calleeec3a30(Calleeec3870(), this);
        if (result4 != 0)
        {
            unk28 = 0;
            unk38 = 0;
            unk3C = 0;
            unk48 = 0;
            return true;
        }
        return false;
    }
    return false;
}
