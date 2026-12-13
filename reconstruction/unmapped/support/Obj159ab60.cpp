// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159ab60 Obj159ab60::Function159ab60
// CI hash: 0x159ab60 ?Function159ab60@Obj159ab60@@SA_NPEAV1@@Z
// Adapted bodies: none.
#include "Obj159ab60.h"

bool Obj159ab60::Function159ab60(Obj159ab60* a_arg0)
{
    if (a_arg0 != nullptr)
    {
        const auto result = g_unk159ab60_1(a_arg0, &g_unk159ab60_0, 4);
        if (result == 0)
        {
            return true;
        }
        return false;
    }
    return false;
}
