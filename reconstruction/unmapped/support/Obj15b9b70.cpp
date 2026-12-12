// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15b9b70 Obj15b9b70::Function15b9b70
// CI hash: 0x15b9b70 ?Function15b9b70@Obj15b9b70@@QEAAPEAUDataA15b9b70@@PEAU2@@Z
// Adapted bodies: none.
#include "Obj15b9b70.h"

DataA15b9b70* Obj15b9b70::Function15b9b70(DataA15b9b70* a_arg1)
{
    Local15b9b70 local;
    a_arg1->unk00 = g_unk15b9b70_0;
    const auto result1 = g_unk15b9b70_1(unk10, 0, 0);
    unk08 = result1;
    const auto result2 = g_unk15b9b70_2();
    PtrA15b9b70* const result3 = Callee15b9ca0(&local, result2);
    a_arg1->unk00 = result3->unk00;
    return a_arg1;
}
