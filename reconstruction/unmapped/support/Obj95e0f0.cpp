// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x95e0f0 Obj95e0f0::Function95e0f0
// CI hash: 0x95e0f0 ?Function95e0f0@Obj95e0f0@@SAXIE@Z
// Adapted bodies: none.
#include "Obj95e0f0.h"

void Obj95e0f0::Function95e0f0(std::uint32_t a_arg0, std::uint8_t a_arg1)
{
    if (a_arg0 == 0)
    {
        if (a_arg1 != 0)
        {
            Callee95d040();
        }
        if (g_unk95e0f0_0 != 0)
        {
            Callee95b5e0(g_unk95e0f0_0);
        }
        return;
    }
    if (a_arg0 == 2 && g_unk95e0f0_0 != 0)
    {
        Callee95b5e0(g_unk95e0f0_0);
    }
}
