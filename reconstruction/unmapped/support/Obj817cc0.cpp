// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x817cc0 Obj817cc0::Function817cc0
// CI hash: 0x817cc0 ?Function817cc0@Obj817cc0@@QEAAAEAV1@PEAUDataA817cc0@@@Z
// Adapted bodies: none.
#include "Obj817cc0.h"

Obj817cc0& Obj817cc0::Function817cc0(DataA817cc0* a_arg1)
{
    Local817cc0 local;
    unk00 = 0;
    unk04 = -1.0f;
    unk08 = -1.0f;
    if (a_arg1 != nullptr && (a_arg1->unk28 & 0x3FF) == 0)
    {
        unk00 = g_unk817cc0_0;
        return *this;
    }
    Callee17e4b0(&local, a_arg1);
    unk00 = local.unk00;
    return *this;
}
