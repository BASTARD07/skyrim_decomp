// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1111510 Obj1111510::Function1111510
// CI hash: 0x1111510 ?Function1111510@Obj1111510@@QEAAAEAV1@PEAUDataA1111510@@@Z
// Adapted bodies: none.
#include "Obj1111510.h"

Obj1111510& Obj1111510::Function1111510(DataA1111510* a_arg1)
{
    if (a_arg1->unk00 != a_arg1->unk04 && a_arg1->unk00 != a_arg1->unk08 && a_arg1->unk04 != a_arg1->unk08)
    {
        unk00 = 0;
        return *this;
    }
    unk00 = 1;
    return *this;
}
