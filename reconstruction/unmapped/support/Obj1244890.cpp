// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1244890 Obj1244890::Function1244890
// CI hash: 0x1244890 ?Function1244890@Obj1244890@@QEAAXPEAUDataA1244890@@@Z
// Adapted bodies: none.
#include "Obj1244890.h"

void Obj1244890::Function1244890(DataA1244890* a_arg1)
{
    a_arg1->Vfunc01(unk00);
    a_arg1->Vfunc01(unk04);
    a_arg1->Vfunc04(unk10);
    if (unk08 != nullptr)
    {
        const auto result = unk08->Vfunc01();
        a_arg1->Vfunc04(result);
        unk08->Vfunc04(a_arg1);
        a_arg1->Vfunc0B(0);
        return;
    }
    a_arg1->Vfunc04(0);
    a_arg1->Vfunc0B(0);
}
