// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x144fe00 Obj144fe00::Function144fe00
// CI hash: 0x144fe00 ?Function144fe00@Obj144fe00@@QEAAAEAV1@PEAUDataA144fe00@@@Z
// Adapted bodies: none.
#include "Obj144fe00.h"

Obj144fe00& Obj144fe00::Function144fe00(DataA144fe00* a_arg1)
{
    unk00 = a_arg1->unk00;
    Callee144aca0(&unk08, &a_arg1->unk08);
    Callee1472c40(&unk38, &a_arg1->unk38);
    unk278 = a_arg1->unk278;
    unk280 = a_arg1->unk280;
    unk281 = a_arg1->unk281;
    unk290 = a_arg1->unk290;
    if (a_arg1->unk290 != 0)
    {
        unk288 = a_arg1->unk288;
        a_arg1->unk290 = 0;
    }
    return *this;
}
