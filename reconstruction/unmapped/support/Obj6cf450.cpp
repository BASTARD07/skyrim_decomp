// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6cf450 Obj6cf450::Function6cf450
// CI hash: 0x6cf450 ?Function6cf450@Obj6cf450@@QEAAPEAUDataA6cf450@@PEAU2@@Z
// Adapted bodies: none.
#include "Obj6cf450.h"

DataA6cf450* Obj6cf450::Function6cf450(DataA6cf450* a_arg1)
{
    if (unkF8 != nullptr)
    {
        Callee727eb0(unkF8);
        return a_arg1;
    }
    a_arg1->unk00 = g_unk6cf450_0;
    return a_arg1;
}
