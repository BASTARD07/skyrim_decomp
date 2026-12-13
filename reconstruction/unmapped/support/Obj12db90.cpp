// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12db90 Obj12db90::Function12db90
// CI hash: 0x12db90 ?Function12db90@Obj12db90@@QEAAAEAV1@PEAX@Z
// Adapted bodies: none.
#include "Obj12db90.h"

Obj12db90& Obj12db90::Function12db90(void* a_arg1)
{
    if (unk00 != nullptr)
    {
        Calleecf3270(unk00);
    }
    unk00 = a_arg1;
    return *this;
}
