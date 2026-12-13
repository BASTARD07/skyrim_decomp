// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1010250 Obj1010250::Function1010250
// CI hash: 0x1010250 ?Function1010250@Obj1010250@@QEAAXPEAUDataA1010250@@@Z
// Adapted bodies: none.
#include "Obj1010250.h"

void Obj1010250::Function1010250(DataA1010250* a_arg1)
{
    if (a_arg1->unk08 != nullptr)
    {
        a_arg1->unk08->Vfunc02();
        a_arg1->unk08 = 0;
    }
    Callee15a743c(a_arg1, 0x80);
}
