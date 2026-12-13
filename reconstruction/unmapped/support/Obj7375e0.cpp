// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7375e0 Obj7375e0::Function7375e0
// CI hash: 0x7375e0 ?Function7375e0@Obj7375e0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj7375e0.h"

void Obj7375e0::Function7375e0()
{
    Local7375e0 local;
    if (unk70 != nullptr)
    {
        local.unk08 = 2;
        local.unk00 = &unk70->unk20;
        Callee644ca0(&unk10, &local);
        unk70 = 0;
    }
}
