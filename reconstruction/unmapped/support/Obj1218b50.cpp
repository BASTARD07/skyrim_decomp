// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1218b50 Obj1218b50::Function1218b50
// CI hash: 0x1218b50 ?Function1218b50@Obj1218b50@@QEAAIPEAUDataA1218b50@@PEAUDataB1218b50@@PEAUDataC1218b50@@@Z
// Adapted bodies: none.
#include "Obj1218b50.h"

std::uint32_t Obj1218b50::Function1218b50(DataA1218b50* a_arg1, DataB1218b50* a_arg2, DataC1218b50* a_arg3)
{
    unk04 = a_arg2->unk00;
    unk08 = a_arg2->unk04;
    unk0C = a_arg2->unk08;
    unk10 = a_arg3->unk00;
    unk14 = a_arg3->unk04;
    unk18 = a_arg3->unk08;
    unk1C = a_arg1->unk00;
    unk20 = a_arg1->unk04;
    unk24 = a_arg1->unk08;
    unk28 = a_arg1->unk0C;
    unk2C = a_arg1->unk10;
    unk30 = a_arg1->unk14;
    unk7C = a_arg1->unk4C;
    unk80 = a_arg1->unk50;
    const auto value = a_arg1->unk48;
    unk84 = value;
    unk00 = 2;
    return value;
}
