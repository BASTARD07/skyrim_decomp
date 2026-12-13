// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8e4470 Obj8e4470::Function8e4470
// CI hash: 0x8e4470 ?Function8e4470@Obj8e4470@@QEAAEPEAUDataA8e4470@@@Z
// Adapted bodies: none.
#include "Obj8e4470.h"

std::uint8_t Obj8e4470::Function8e4470(DataA8e4470* a_arg1)
{
    unk00 = a_arg1;
    unk09 = !(g_unk8e4470_0 >= a_arg1->unkC0);
    unk0A = (a_arg1->unkD0 >> 4) & 1;
    const auto value = (a_arg1->unkD0 >> 5) & 1;
    unk0B = value;
    return value;
}
