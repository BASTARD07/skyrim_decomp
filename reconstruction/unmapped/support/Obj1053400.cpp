// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1053400 Obj1053400::Function1053400
// CI hash: 0x1053400 ?Function1053400@Obj1053400@@QEAAXPEAUDataA1053400@@@Z
// Adapted bodies: none.
#include "Obj1053400.h"

void Obj1053400::Function1053400(DataA1053400* a_arg1)
{
    const auto result = Callee1055840(this);
    if (a_arg1->unk08 == (a_arg1->unk0C & 0x3FFFFFFF))
    {
        Calleeaa3780(&g_unk1053400_0, a_arg1, 8);
    }
    a_arg1->unk00[a_arg1->unk08].unk00 = result;
    ++a_arg1->unk08;
    Callee10559f0(result, a_arg1);
}
