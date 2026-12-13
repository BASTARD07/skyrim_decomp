// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x99f180 Obj99f180::Function99f180
// CI hash: 0x99f180 ?Function99f180@Obj99f180@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj99f180.h"

bool Obj99f180::Function99f180()
{
    const auto result1 = Callee2f3da0(g_unk99f180_0);
    if (result1 == 0)
    {
        if (g_unk99f180_0->unk638 != nullptr)
        {
            const auto result2 = Callee30e090(g_unk99f180_0->unk638);
            if (result2 == 0)
            {
                return true;
            }
            return false;
        }
        return true;
    }
    return false;
}
