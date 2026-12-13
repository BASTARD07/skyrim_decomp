// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x141cc10 Obj141cc10::Function141cc10
// CI hash: 0x141cc10 ?Function141cc10@Obj141cc10@@QEAAAEAV1@PEAUDataA141cc10@@@Z
// Adapted bodies: none.
#include "Obj141cc10.h"

Obj141cc10& Obj141cc10::Function141cc10(DataA141cc10* a_arg1)
{
    unk00 = a_arg1->unk00;
    unk08 = a_arg1->unk08;
    Callee141d140(&unk10, &a_arg1->unk10);
    return *this;
}
