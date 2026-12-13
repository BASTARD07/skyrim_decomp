// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6e6420 Obj6e6420::Function6e6420
// CI hash: 0x6e6420 ?Function6e6420@Obj6e6420@@QEAAXXZ
// Adapted bodies: none.
#include "Obj6e6420.h"

void Obj6e6420::Function6e6420()
{
    Local1_6e6420 local1;
    Local2_6e6420 local2;
    local1.unk00 = 0;
    local1.unk08 = 0;
    Callee8f89b0(g_unk6e6420_0, &local1);
    const auto result2 = Callee2f3e00(g_unk6e6420_1);
    if (result2 != 0)
    {
        if (g_unk6e6420_3 != 0)
        {
            Callee1a8150(g_unk6e6420_2);
        }
        const auto result4 = Callee30db20(result2);
        local2.unk00 = 0;
        Callee5160c0(result4, &local1, &local2);
    }
}
