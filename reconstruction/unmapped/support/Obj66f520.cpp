// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x66f520 Obj66f520::Function66f520
// CI hash: 0x66f520 ?Function66f520@Obj66f520@@QEAAI_K@Z
// Adapted bodies: none.
#include "Obj66f520.h"

std::uint32_t Obj66f520::Function66f520(std::uint64_t a_arg1)
{
    const auto result1 = Callee154440(0x9D);
    const auto result2 = Callee154440(0xDA);
    const auto result3 = Callee154440(0x9C);
    const auto result4 = Callee154440(0xDB);
    const auto result5 = Callee154440(0xDC);
    if (a_arg1 == result1)
    {
        Callee24a2a0(&g_unk66f520_4, 0);
        unk08 = 1;
        return 1;
    }
    if (a_arg1 == result2)
    {
        Callee24a2a0(&g_unk66f520_3, 0);
        unk08 = 1;
        return 1;
    }
    if (a_arg1 == result3)
    {
        Callee24a2a0(&g_unk66f520_2, 0);
        unk08 = 1;
        return 1;
    }
    if (a_arg1 == result4)
    {
        Callee24a2a0(&g_unk66f520_1, 0);
        unk08 = 1;
        return 1;
    }
    if (a_arg1 == result5)
    {
        Callee24a2a0(&g_unk66f520_0, 0);
        unk08 = 1;
    }
    return 1;
}
