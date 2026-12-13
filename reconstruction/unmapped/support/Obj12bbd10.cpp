// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12bbd10 Obj12bbd10::Function12bbd10
// CI hash: 0x12bbd10 ?Function12bbd10@Obj12bbd10@@QEAAAEAV1@PEAUDataA12bbd10@@@Z
// Adapted bodies: none.
#include "Obj12bbd10.h"

Obj12bbd10& Obj12bbd10::Function12bbd10(DataA12bbd10* a_arg1)
{
    unk00 = a_arg1->unk00;
    Callee128b220(&unk08, &a_arg1->unk08);
    unk220 = a_arg1->unk220;
    unk228 = a_arg1->unk228;
    unk22C = a_arg1->unk22C;
    Callee12811d0(&unk230, &a_arg1->unk230);
    Callee12811d0(&unk440, &a_arg1->unk440);
    unk650 = a_arg1->unk650;
    return *this;
}
