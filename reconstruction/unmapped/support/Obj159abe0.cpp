// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159abe0 Obj159abe0::Function159abe0
// CI hash: 0x159abe0 ?Function159abe0@Obj159abe0@@SA_NPEAV1@@Z
// Adapted bodies: none.
#include "Obj159abe0.h"

bool Obj159abe0::Function159abe0(Obj159abe0* a_arg0)
{
    if (a_arg0 != nullptr)
    {
        const auto result = g_unk159abe0_1(a_arg0, &g_unk159abe0_0, 9);
        if (result == 0)
        {
            return true;
        }
        return false;
    }
    return false;
}
