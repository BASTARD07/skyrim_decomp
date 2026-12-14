// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1098b20 Obj1098b20::Function1098b20
// CI hash: 0x1098b20 ?Function1098b20@Obj1098b20@@QEAAXPEAUDataA1098b20@@@Z
// Adapted bodies: none.
#include "Obj1098b20.h"

void Obj1098b20::Function1098b20(DataA1098b20* a_arg1)
{
    if (unk340 != nullptr)
    {
        PtrA1098b20* const result = Calleeb9ddd0(unk340);
        a_arg1->unk00 = result->unk00;
        return;
    }
    a_arg1->unk00 = g_unk1098b20_0;
}
