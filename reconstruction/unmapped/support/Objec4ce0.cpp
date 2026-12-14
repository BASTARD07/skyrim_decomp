// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec4ce0 Objec4ce0::Functionec4ce0
// CI hash: 0xec4ce0 ?Functionec4ce0@Objec4ce0@@QEAA_NXZ
// Adapted bodies: none.
#include "Objec4ce0.h"

bool Objec4ce0::Functionec4ce0()
{
    Localec4ce0 local;
    const auto result = g_unkec4ce0_0(&unk64, &local);
    if (result == 0xFFFFFFFFFFFFFFFF)
    {
        return false;
    }
    g_unkec4ce0_1(result);
    return true;
}
