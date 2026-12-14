// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x144fca0 Obj144fca0::Function144fca0
// CI hash: 0x144fca0 ?Function144fca0@Obj144fca0@@QEAAAEAV1@PEAUDataA144fca0@@@Z
// Adapted bodies: none.
#include "Obj144fca0.h"

Obj144fca0& Obj144fca0::Function144fca0(DataA144fca0* a_arg1)
{
    unk00 = a_arg1->unk00;
    unk08 = a_arg1->unk08;
    unk10 = a_arg1->unk10;
    unk11 = a_arg1->unk11;
    unk14 = a_arg1->unk14;
    Callee144aca0(&unk18, &a_arg1->unk18);
    unk48 = a_arg1->unk48;
    unk58 = a_arg1->unk58;
    if (a_arg1->unk58 != 0)
    {
        unk50 = a_arg1->unk50;
        a_arg1->unk58 = 0;
    }
    return *this;
}
