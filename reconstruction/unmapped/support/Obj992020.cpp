// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x992020 Obj992020::Function992020
// CI hash: 0x992020 ?Function992020@Obj992020@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Obj992020.h"

bool Obj992020::Function992020(std::uint64_t a_arg1)
{
    const auto result1 = Calleecf97b0(g_unk992020_0);
    if (result1 != 0)
    {
        Calleecefd90(g_unk992020_1, this, 2, a_arg1);
        const auto result3 = Calleeeb1380(a_arg1);
        return result3 != 0;
    }
    const auto result4 = Calleecefd90(g_unk992020_1, this, 0, a_arg1);
    if (result4 == 0)
    {
        Calleecefd90(g_unk992020_1, this, 1, a_arg1);
    }
    const auto result6 = Calleeeb1380(a_arg1);
    return result6 != 0;
}
