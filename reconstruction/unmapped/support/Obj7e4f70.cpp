// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7e4f70 Obj7e4f70::Function7e4f70
// CI hash: 0x7e4f70 ?Function7e4f70@Obj7e4f70@@QEAAXXZ
// Adapted bodies: none.
#include "Obj7e4f70.h"

void Obj7e4f70::Function7e4f70()
{
    const auto result1 = Vfunc70();
    if (result1 != 0)
    {
        const auto result2 = Callee1a2610(g_unk7e4f70_0);
        if (result2 != 0)
        {
            const auto result3 = Callee1a2610(g_unk7e4f70_0);
            const auto result4 = Callee30db20(result3);
            if (result4 != 0 && g_unk7e4f70_1 != nullptr)
            {
                g_unk7e4f70_1->Vfunc35(result1, 1);
            }
        }
    }
}
