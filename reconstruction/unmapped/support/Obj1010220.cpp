// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1010220 Obj1010220::Function1010220
// CI hash: 0x1010220 ?Function1010220@Obj1010220@@QEAAXPEAUDataA1010220@@@Z
// Adapted bodies: none.
#include "Obj1010220.h"

void Obj1010220::Function1010220(DataA1010220* a_arg1)
{
    if (a_arg1 != nullptr)
    {
        if (a_arg1->unk08 != nullptr)
        {
            a_arg1->unk08->Vfunc02();
            a_arg1->unk08 = 0;
        }
    }
}
