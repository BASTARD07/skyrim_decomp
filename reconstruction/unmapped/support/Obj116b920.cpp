// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x116b920 Obj116b920::Function116b920
// CI hash: 0x116b920 ?Function116b920@Obj116b920@@QEAAAEAV1@PEAUDataA116b920@@@Z
// Adapted bodies: none.
#include "Obj116b920.h"

Obj116b920& Obj116b920::Function116b920(DataA116b920* a_arg1)
{
    if (a_arg1->unk00 != nullptr)
    {
        Calleecf31e0(a_arg1->unk00);
    }
    unk00 = a_arg1->unk00;
    unk08 = a_arg1->unk08;
    return *this;
}
