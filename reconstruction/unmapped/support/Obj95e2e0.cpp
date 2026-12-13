// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x95e2e0 Obj95e2e0::Function95e2e0
// CI hash: 0x95e2e0 ?Function95e2e0@Obj95e2e0@@QEAAXE@Z
// Adapted bodies: none.
#include "Obj95e2e0.h"

void Obj95e2e0::Function95e2e0(std::uint8_t a_arg1)
{
    g_unk95e2e0_0 = 0;
    if (a_arg1 == 0)
    {
        const auto result1 = Callee1598ef0();
        const auto result2 = Callee15993d0(result1);
        if (result2 != 0)
        {
            Callee6057c0(g_unk95e2e0_1);
        }
        return;
    }
    Callee95d310();
}
