// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7a8b50 Obj7a8b50::Function7a8b50
// CI hash: 0x7a8b50 ?Function7a8b50@Obj7a8b50@@QEAAIPEAUDataA7a8b50@@@Z
// Adapted bodies: none.
#include "Obj7a8b50.h"

std::uint32_t Obj7a8b50::Function7a8b50(DataA7a8b50* a_arg1)
{
    unk18 = a_arg1->unk00;
    unk1C = a_arg1->unk04;
    unk20 = a_arg1->unk08;
    unk24 = a_arg1->unk0C;
    unk28 = a_arg1->unk10;
    unk2C = a_arg1->unk14;
    unk30 = a_arg1->unk18;
    unk34 = a_arg1->unk1C;
    const auto value = a_arg1->unk20;
    unk38 = value;
    return value;
}
