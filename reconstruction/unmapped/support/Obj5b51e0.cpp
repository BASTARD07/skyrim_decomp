// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5b51e0 Obj5b51e0::Function5b51e0
// CI hash: 0x5b51e0 ?Function5b51e0@Obj5b51e0@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj5b51e0.h"

bool Obj5b51e0::Function5b51e0()
{
    if (g_unk5b51e0_4 == 0)
    {
        if (g_unk5b51e0_3 == 0 && g_unk5b51e0_2 == 0)
        {
            Callee5b5240();
            return true;
        }
        Callee570330(&g_unk5b51e0_0, &g_unk5b51e0_1);
        Callee570260(&g_unk5b51e0_0, 4);
        return false;
    }
    if (g_unk5b51e0_2 == 0)
    {
        Callee5b5240();
        return true;
    }
    Callee570330(&g_unk5b51e0_0, &g_unk5b51e0_1);
    Callee570260(&g_unk5b51e0_0, 4);
    return false;
}
