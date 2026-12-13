// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x132e40 Obj132e40::Function132e40
// CI hash: 0x132e40 ?Function132e40@Obj132e40@@QEAAAEAV1@PEAUDataA132e40@@@Z
// Adapted bodies: none.
#include "Obj132e40.h"

Obj132e40& Obj132e40::Function132e40(DataA132e40* a_arg1)
{
    unk00 = a_arg1->unk00;
    unk04 = a_arg1->unk04;
    unk08 = a_arg1->unk08;
    unk0C = a_arg1->unk0C;
    unk10 = a_arg1->unk10;
    Calleecfd1f0(&unk18, &a_arg1->unk18);
    unk20 = a_arg1->unk20;
    unk21 = a_arg1->unk21;
    unk22 = a_arg1->unk22;
    unk24 = a_arg1->unk24;
    unk28 = a_arg1->unk28;
    unk2C = a_arg1->unk2C;
    unk30 = a_arg1->unk30;
    return *this;
}
