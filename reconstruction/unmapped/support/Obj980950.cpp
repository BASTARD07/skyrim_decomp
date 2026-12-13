// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x980950 Obj980950::Function980950
// CI hash: 0x980950 ?Function980950@Obj980950@@QEAAXXZ
// Adapted bodies: none.
#include "Obj980950.h"

void Obj980950::Function980950()
{
    const auto result = Callee983ba0(this, 0xFFFFFFFF);
    if (result == 2)
    {
        Vfunc01(&g_unk980950_1);
        return;
    }
    if (result == 1)
    {
        Vfunc01(&g_unk980950_0);
    }
}
