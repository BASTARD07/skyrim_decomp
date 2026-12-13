// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x50b550 Obj50b550::Function50b550
// CI hash: 0x50b550 ?Function50b550@Obj50b550@@QEAAEPEAUDataA50b550@@@Z
// Adapted bodies: none.
#include "Obj50b550.h"

std::uint8_t Obj50b550::Function50b550(DataA50b550* a_arg1)
{
    const auto result1 = Calleefde800(unk00);
    a_arg1->unk04 = result1;
    const auto result2 = Calleefde800(unk04);
    a_arg1->unk06 = result2;
    const auto result3 = Calleefde800(unk08);
    a_arg1->unk08 = result3;
    const auto result4 = Calleefde800(unk10);
    a_arg1->unk0C = result4;
    const auto result5 = Calleefde800(1.0f);
    a_arg1->unk0E = result5;
    const auto result6 = Calleefde800(unk0C);
    a_arg1->unk0A = result6;
    a_arg1->unk00 = unk14 & 0xFFFFFF;
    const auto value = a_arg1->unk10 & 0xF8;
    a_arg1->unk10 = (unk1C & 1) | (a_arg1->unk10 & 0xF8);
    return value;
}
