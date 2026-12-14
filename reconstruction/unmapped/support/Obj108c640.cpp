// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x108c640 Obj108c640::Function108c640
// CI hash: 0x108c640 ?Function108c640@Obj108c640@@QEAAXPEAUDataA108c640@@@Z
// Adapted bodies: none.
#include "Obj108c640.h"

void Obj108c640::Function108c640(DataA108c640* a_arg1)
{
    Callee1082fb0();
    if (unk10 != nullptr)
    {
        Callee1086d10(unk10, a_arg1);
        return;
    }
    a_arg1->unk20 = g_unk108c640_0;
    a_arg1->unk10 = 0;
}
