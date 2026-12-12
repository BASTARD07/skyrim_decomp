// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x130e900 Obj130e900::Function130e900
// CI hash: 0x130e900 ?Function130e900@Obj130e900@@QEAAXPEAUDataA130e900@@@Z
// Adapted bodies: none.
#include "Obj130e900.h"

void Obj130e900::Function130e900(DataA130e900* a_arg1)
{
    Local130e900 local;
    local.unk00 = a_arg1->unk00;
    local.unk08 = a_arg1->unk08;
    a_arg1->unk00 = 0;
    a_arg1->unk08 = 0;
    Callee130cce0(&unk08, &local);
}
