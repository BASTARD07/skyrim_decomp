// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13fa520 Obj13fa520::Function13fa520
// CI hash: 0x13fa520 ?Function13fa520@Obj13fa520@@QEAAAEAV1@PEAUDataA13fa520@@@Z
// Adapted bodies: none.
#include "Obj13fa520.h"

Obj13fa520& Obj13fa520::Function13fa520(DataA13fa520* a_arg1)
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
    Callee13f97b0(&unk18, &a_arg1->unk18);
    unk58 = a_arg1->unk58;
    Callee130c6e0(&unk60, &a_arg1->unk60);
    return *this;
}
