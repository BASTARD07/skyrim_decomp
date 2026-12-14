// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1452c40 Obj1452c40::Function1452c40
// CI hash: 0x1452c40 ?Function1452c40@Obj1452c40@@QEAAAEAV1@PEAUDataA1452c40@@@Z
// Adapted bodies: none.
#include "Obj1452c40.h"

Obj1452c40& Obj1452c40::Function1452c40(DataA1452c40* a_arg1)
{
    unk00 = a_arg1->unk00;
    unk08 = a_arg1->unk08;
    unk10 = a_arg1->unk10;
    unk18 = a_arg1->unk18;
    Callee144ad50(&unk20, &a_arg1->unk20);
    unk108 = a_arg1->unk108;
    unk110 = a_arg1->unk110;
    unk118 = a_arg1->unk118;
    return *this;
}
