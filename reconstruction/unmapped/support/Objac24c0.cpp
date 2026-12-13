// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xac24c0 Objac24c0::Functionac24c0
// CI hash: 0xac24c0 ?Functionac24c0@Objac24c0@@QEAAX_K0@Z
// Adapted bodies: none.
#include "Objac24c0.h"

void Objac24c0::Functionac24c0(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    Localac24c0 local;
    const auto result1 = Calleeab5750(&unk38, a_arg1);
    Calleeab5ce0(&unk38, &local, result1);
    if (local.unk00 != 0)
    {
        const auto result3 = Calleeab5aa0(&unk38, result1);
        Calleeaa2770(result3);
    }
    Calleeaa26b0(a_arg2);
    const auto result6 = Calleeab5750(&unk38, a_arg1);
    Calleeab5ce0(&unk38, &local, result6);
    if (local.unk00 == 0)
    {
        const auto result8 = Calleeaa5d70(a_arg1, &g_unkac24c0_0);
        Calleeab5b10(&unk38, result8, a_arg2);
        return;
    }
    Calleeab59d0(&unk38, result6);
    Calleeab5fe0(&unk38, result6, a_arg2);
}
