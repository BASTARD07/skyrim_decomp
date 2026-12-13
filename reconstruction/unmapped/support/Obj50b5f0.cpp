// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x50b5f0 Obj50b5f0::Function50b5f0
// CI hash: 0x50b5f0 ?Function50b5f0@Obj50b5f0@@QEAAEPEAUDataA50b5f0@@@Z
// Adapted bodies: none.
#include "Obj50b5f0.h"

std::uint8_t Obj50b5f0::Function50b5f0(DataA50b5f0* a_arg1)
{
    const auto result1 = Calleefde8b0(unk04);
    a_arg1->unk00 = result1;
    const auto result2 = Calleefde8b0(unk06);
    a_arg1->unk04 = result2;
    const auto result3 = Calleefde8b0(unk08);
    a_arg1->unk08 = result3;
    const auto result4 = Calleefde8b0(unk0C);
    a_arg1->unk10 = result4;
    const auto result5 = Calleefde8b0(unk0A);
    a_arg1->unk0C = result5;
    a_arg1->unk14 = unk00 & 0xFFFFFF;
    const auto value = unk10 & 1;
    a_arg1->unk1C = value;
    return value;
}
