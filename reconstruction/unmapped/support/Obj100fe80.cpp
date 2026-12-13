// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x100fe80 Obj100fe80::Function100fe80
// CI hash: 0x100fe80 ?Function100fe80@Obj100fe80@@QEAAXPEAUDataA100fe80@@@Z
// Adapted bodies: none.
#include "Obj100fe80.h"

void Obj100fe80::Function100fe80(DataA100fe80* a_arg1)
{
    if (a_arg1->unk08 != nullptr)
    {
        a_arg1->unk08->Vfunc02();
    }
    if (g_unk100fe80_1 != 2)
    {
        Calleecde810(&g_unk100fe80_0, &g_unk100fe80_1);
    }
    Calleecde6a0(&g_unk100fe80_0, a_arg1, 0);
}
