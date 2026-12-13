// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11a3560 Obj11a3560::Function11a3560
// CI hash: 0x11a3560 ?Function11a3560@Obj11a3560@@SAXPEBV1@PEAUDataA11a3560@@ENN@Z
// Adapted bodies: none.
#include "Obj11a3560.h"

void Obj11a3560::Function11a3560(const Obj11a3560* a_arg0, DataA11a3560* a_arg1, std::uint8_t a_arg2, double a_arg3, double a_arg4)
{
    if (a_arg0 != nullptr && a_arg1 != nullptr)
    {
        a_arg1->unk08 |= 0x4000;
        a_arg1->unk120 = a_arg4;
        a_arg1->unk118 = a_arg3;
        a_arg1->unk114 = a_arg2;
    }
}
