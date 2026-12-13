// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6d1f40 Obj6d1f40::Function6d1f40
// CI hash: 0x6d1f40 ?Function6d1f40@Obj6d1f40@@QEAAXXZ
// Adapted bodies: none.
#include "Obj6d1f40.h"

void Obj6d1f40::Function6d1f40()
{
    const auto result = Callee674000(this, 1);
    if (result != 0 && (unkC8 & 0x1E00000) != 0xE00000)
    {
        Callee679bc0(this);
        return;
    }
}
