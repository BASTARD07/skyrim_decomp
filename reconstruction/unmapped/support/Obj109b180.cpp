// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x109b180 Obj109b180::Function109b180
// CI hash: 0x109b180 ?Function109b180@Obj109b180@@QEAAXPEAUDataA109b180@@@Z
// Adapted bodies: none.
#include "Obj109b180.h"

void Obj109b180::Function109b180(DataA109b180* a_arg1)
{
    if (unk350 != nullptr)
    {
        PtrA109b180* const result = Calleeb997a0(unk350);
        a_arg1->unk00 = result->unk00;
        return;
    }
    a_arg1->unk00 = g_unk109b180_0;
}
