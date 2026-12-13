// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12bbda0 Obj12bbda0::Function12bbda0
// CI hash: 0x12bbda0 ?Function12bbda0@Obj12bbda0@@QEAAAEAV1@PEAUDataA12bbda0@@@Z
// Adapted bodies: none.
#include "Obj12bbda0.h"

Obj12bbda0& Obj12bbda0::Function12bbda0(DataA12bbda0* a_arg1)
{
    unk00 = a_arg1->unk00;
    unk08 = a_arg1->unk08;
    unk10 = a_arg1->unk10;
    unk18 = a_arg1->unk18;
    unk1C = a_arg1->unk1C;
    Callee12811d0(&unk20, &a_arg1->unk20);
    Callee12811d0(&unk230, &a_arg1->unk230);
    unk440 = a_arg1->unk440;
    return *this;
}
