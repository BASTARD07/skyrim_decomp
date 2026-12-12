// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ced10 Obj12ced10::Function12ced10
// CI hash: 0x12ced10 ?Function12ced10@Obj12ced10@@QEAAXPEAUDataA12ced10@@PEAUDataB12ced10@@@Z
// Adapted bodies: none.
#include "Obj12ced10.h"

void Obj12ced10::Function12ced10(DataA12ced10* a_arg1, DataB12ced10* a_arg2)
{
    Local12ced10 local;
    local.unk00 = a_arg2->unk00;
    local.unk08 = a_arg2->unk08;
    a_arg2->unk00 = 0;
    a_arg2->unk08 = 0;
    Callee12cdbe0(&unk08, a_arg1->unk00, &local);
}
