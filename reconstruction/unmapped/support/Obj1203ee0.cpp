// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1203ee0 Obj1203ee0::Function1203ee0
// CI hash: 0x1203ee0 ?Function1203ee0@Obj1203ee0@@QEAAXPEAUDataA1203ee0@@@Z
// Adapted bodies: none.
#include "Obj1203ee0.h"

void Obj1203ee0::Function1203ee0(DataA1203ee0* a_arg1)
{
    Callee11b8320(this, a_arg1);
    a_arg1->Vfunc01(unk38);
    a_arg1->Vfunc01(unk3C);
    a_arg1->Vfunc01(unk40);
    if (unk30 != nullptr)
    {
        const auto result = unk30->Vfunc01();
        a_arg1->Vfunc04(result);
        unk30->Vfunc02(a_arg1);
        return;
    }
    a_arg1->Vfunc04(0);
}
