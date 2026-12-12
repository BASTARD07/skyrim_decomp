// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6cf420 Obj6cf420::Function6cf420
// CI hash: 0x6cf420 ?Function6cf420@Obj6cf420@@QEAAXPEAUDataA6cf420@@@Z
// Adapted bodies: none.
#include "Obj6cf420.h"

void Obj6cf420::Function6cf420(DataA6cf420* a_arg1)
{
    Local6cf420 local;
    if (unkF8 != nullptr)
    {
        local.unk00 = a_arg1->unk00;
        Callee727e90(unkF8, &local);
    }
}
