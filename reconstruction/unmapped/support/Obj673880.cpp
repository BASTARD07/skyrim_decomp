// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x673880 Obj673880::Function673880
// CI hash: 0x673880 ?Function673880@Obj673880@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj673880.h"

bool Obj673880::Function673880()
{
    if (g_unk673880_0 == 0)
    {
        const auto result = Vfunc5E();
        if (result == 0 && unkF0 == 0 && (unk1F8->unk108 & 0x6000) != 0x6000 && (unk40->unk3A & 1) == 0)
        {
            return true;
        }
        return false;
    }
    return false;
}
