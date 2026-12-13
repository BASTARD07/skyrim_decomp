// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13bd1d0 Obj13bd1d0::Function13bd1d0
// CI hash: 0x13bd1d0 ?Function13bd1d0@Obj13bd1d0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj13bd1d0.h"

void Obj13bd1d0::Function13bd1d0()
{
    Local13bd1d0 local;
    const auto result = g_unk13bd1d0_0(0x1D0);
    local.unk00 = unk00;
    local.unk08 = unk08;
    unk00 = 0;
    unk08 = 0;
    Callee13bd3d0(result, &local);
}
