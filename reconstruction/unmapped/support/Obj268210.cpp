// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x268210 Obj268210::Function268210
// CI hash: 0x268210 ?Function268210@Obj268210@@QEAAAEAV1@PEAUDataA268210@@@Z
// Adapted bodies: none.
#include "Obj268210.h"

Obj268210& Obj268210::Function268210(DataA268210* a_arg1)
{
    unk00 = a_arg1->unk40;
    unk08 = 0;
    unk10 = 0;
    unk18 = 0;
    unk20 = 0;
    const auto result1 = Callee681d60(a_arg1);
    unk22 = result1;
    unk23 = (a_arg1->unkE8 >> 0x1E) & 1;
    const auto result2 = Callee164c20(&a_arg1->unk70);
    if (result2 != 0)
    {
        Callee234840(result2, this);
    }
    return *this;
}
