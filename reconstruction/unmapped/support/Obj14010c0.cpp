// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14010c0 Obj14010c0::Function14010c0
// CI hash: 0x14010c0 ?Function14010c0@Obj14010c0@@QEAAXPEAUDataA14010c0@@_K1@Z
// Adapted bodies: none.
#include "Obj14010c0.h"

void Obj14010c0::Function14010c0(DataA14010c0* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    Local14010c0 local;
    local.unk10 = a_arg2;
    local.unk08 = this;
    local.unk18 = a_arg3;
    local.unk00 = &g_unk14010c0_0;
    const auto result1 = Callee1448b90(&local, &g_unk14010c0_1, a_arg1, 0, 0);
    if (result1 != 0)
    {
        const auto result2 = Callee1448b90(&local, &g_unk14010c0_2, &a_arg1->unk08, 0, 0);
        if (result2 != 0)
        {
            const auto result3 = Callee1448b90(&local, &g_unk14010c0_3, &a_arg1->unk10, 0, 0);
            if (result3 != 0)
            {
                const auto result4 = Callee1448b90(&local, &g_unk14010c0_4, &a_arg1->unk20, 0, 0);
                if (result4 != 0)
                {
                    Callee1448b90(&local, &g_unk14010c0_5, &a_arg1->unk18, 0, 0);
                }
            }
        }
    }
}
