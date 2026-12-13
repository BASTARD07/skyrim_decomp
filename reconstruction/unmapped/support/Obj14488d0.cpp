// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14488d0 Obj14488d0::Function14488d0
// CI hash: 0x14488d0 ?Function14488d0@Obj14488d0@@QEAA_N_K0E@Z
// Adapted bodies: none.
#include "Obj14488d0.h"

bool Obj14488d0::Function14488d0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint8_t a_arg3)
{
    const auto result1 = Callee13e70a0(unk08, a_arg1, a_arg2);
    if (result1 == 0)
    {
        return true;
    }
    if (a_arg3 == 0)
    {
        Callee13a06d0(unk18, &g_unk14488d0_0, unk00, a_arg1);
        unk10->unk00 = 0x1000000010001;
        const auto result3 = Callee128c360(g_unk14488d0_1, 1);
        if (result3 == 0)
        {
            const auto result4 = Callee128c380();
            if (result4 != 0)
            {
                const auto result5 = Callee128c340(g_unk14488d0_1);
                if (static_cast<std::int32_t>(result5) <= 1)
                {
                    Callee12d7c70(1, &g_unk14488d0_2, unk00, a_arg1);
                }
            }
            const auto result7 = Callee128c1a0(1, g_unk14488d0_1);
            if (result7 != 0)
            {
                Callee12d7cb0(1, &g_unk14488d0_2, unk00, a_arg1);
            }
        }
    }
    return false;
}
