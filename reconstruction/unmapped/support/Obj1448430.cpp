// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1448430 Obj1448430::Function1448430
// CI hash: 0x1448430 ?Function1448430@Obj1448430@@QEAA_N_KPEAUDataB1448430@@E@Z
// Adapted bodies: none.
#include "Obj1448430.h"

bool Obj1448430::Function1448430(std::uint64_t a_arg1, DataB1448430* a_arg2, std::uint8_t a_arg3)
{
    Local1448430 local;
    local.unk00 = 0;
    const auto result1 = Callee13e67c0(unk08, a_arg1, &local);
    if (result1 == 0)
    {
        a_arg2->unk00 = local.unk00 != result1;
        return true;
    }
    if (a_arg3 == 0)
    {
        Callee13a06d0(unk18, &g_unk1448430_0, unk00, a_arg1);
        unk10->unk00 = 0x1000000010001;
        const auto result3 = Callee128c360(g_unk1448430_1, 1);
        if (result3 == 0)
        {
            const auto result4 = Callee128c380();
            if (result4 != 0)
            {
                const auto result5 = Callee128c340(g_unk1448430_1);
                if (static_cast<std::int32_t>(result5) <= 1)
                {
                    Callee12d7c70(1, &g_unk1448430_2, unk00, a_arg1);
                }
            }
            const auto result7 = Callee128c1a0(1, g_unk1448430_1);
            if (result7 != 0)
            {
                Callee12d7cb0(1, &g_unk1448430_2, unk00, a_arg1);
            }
        }
    }
    return false;
}
