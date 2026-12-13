// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x108b610 Obj108b610::Function108b610
// CI hash: 0x108b610 ?Function108b610@Obj108b610@@QEAAXPEAUDataA108b610@@@Z
// Adapted bodies: none.
#include "Obj108b610.h"

void Obj108b610::Function108b610(DataA108b610* a_arg1)
{
    Callee1082fb0();
    if (unk10 != nullptr)
    {
        Callee1084920(unk10, a_arg1);
        return;
    }
    a_arg1->unk30 = 1.0f;
    a_arg1->unk34 = 1.0f;
    a_arg1->unk38 = 1.0f;
}
