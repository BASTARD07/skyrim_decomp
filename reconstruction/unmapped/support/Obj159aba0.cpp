// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159aba0 Obj159aba0::Function159aba0
// CI hash: 0x159aba0 ?Function159aba0@Obj159aba0@@SA_NPEAV1@@Z
// Adapted bodies: none.
#include "Obj159aba0.h"

bool Obj159aba0::Function159aba0(Obj159aba0* a_arg0)
{
    if (a_arg0 != nullptr)
    {
        const auto result = g_unk159aba0_1(a_arg0, &g_unk159aba0_0, 8);
        if (result == 0)
        {
            return true;
        }
        return false;
    }
    return false;
}
