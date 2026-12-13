// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14592b0 Obj14592b0::Function14592b0
// CI hash: 0x14592b0 ?Function14592b0@Obj14592b0@@QEAAPEAUDataA14592b0@@PEAU2@@Z
// Adapted bodies: none.
#include "Obj14592b0.h"

DataA14592b0* Obj14592b0::Function14592b0(DataA14592b0* a_arg1)
{
    const auto result1 = Vfunc05();
    const auto result2 = g_unk14592b0_0(result1);
    const auto result3 = Vfunc01(result2, result1);
    a_arg1->unk00 = result3;
    a_arg1->unk08 = &g_unk14592b0_1;
    return a_arg1;
}
