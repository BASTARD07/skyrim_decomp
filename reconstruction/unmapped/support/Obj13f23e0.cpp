// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13f23e0 Obj13f23e0::Function13f23e0
// CI hash: 0x13f23e0 ?Function13f23e0@Obj13f23e0@@QEAAAEAV1@PEAUDataA13f23e0@@@Z
// Adapted bodies: none.
#include "Obj13f23e0.h"

Obj13f23e0& Obj13f23e0::Function13f23e0(DataA13f23e0* a_arg1)
{
    unk00 = 0;
    unk08 = 0;
    unk10 = 0;
    unk00 = a_arg1->unk00;
    unk08 = a_arg1->unk08;
    unk10 = a_arg1->unk10;
    a_arg1->unk00 = 0;
    a_arg1->unk08 = 0;
    a_arg1->unk10 = 0;
    unk18 = 0;
    unk20 = 0;
    unk28 = 0;
    unk18 = a_arg1->unk18;
    unk20 = a_arg1->unk20;
    unk28 = a_arg1->unk28;
    a_arg1->unk18 = 0;
    a_arg1->unk20 = 0;
    a_arg1->unk28 = 0;
    Callee13f97b0(&unk30, &a_arg1->unk30);
    Callee13f9860(&unk70, &a_arg1->unk70);
    unkB8 = a_arg1->unkB8;
    Callee130c6e0(&unkC0, &a_arg1->unkC0);
    return *this;
}
