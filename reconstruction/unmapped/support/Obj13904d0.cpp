// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13904d0 Obj13904d0::Function13904d0
// CI hash: 0x13904d0 ?Function13904d0@Obj13904d0@@QEAAAEAV1@PEAUDataA13904d0@@@Z
// Adapted bodies: none.
#include "Obj13904d0.h"

Obj13904d0& Obj13904d0::Function13904d0(DataA13904d0* a_arg1)
{
    unk00 = 0;
    unk08 = 0;
    unk00 = a_arg1->unk00;
    unk08 = a_arg1->unk08;
    a_arg1->unk00 = 0;
    a_arg1->unk08 = 0;
    unk10 = 0;
    unk18 = 0;
    unk10 = a_arg1->unk10;
    unk18 = a_arg1->unk18;
    a_arg1->unk10 = 0;
    a_arg1->unk18 = 0;
    Callee130c6e0(&unk20, &a_arg1->unk20);
    unk68 = a_arg1->unk68;
    unk70 = a_arg1->unk70;
    unk78 = a_arg1->unk78;
    unk80 = a_arg1->unk80;
    unk88 = a_arg1->unk88;
    a_arg1->unk80 = 0;
    a_arg1->unk88 = 0;
    return *this;
}
