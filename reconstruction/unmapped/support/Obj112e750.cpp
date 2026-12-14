// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x112e750 Obj112e750::Function112e750
// CI hash: 0x112e750 ?Function112e750@Obj112e750@@QEAAXPEAUDataA112e750@@@Z
// Adapted bodies: none.
#include "Obj112e750.h"

void Obj112e750::Function112e750(DataA112e750* a_arg1)
{
    if (a_arg1->unk08 == 0 && unk94 != 0)
    {
        unk18->Vfunc03(a_arg1->unk80);
        unk18->Vfunc03(a_arg1->unk88);
        a_arg1->unk80 = 0;
        a_arg1->unk88 = 0;
    }
}
