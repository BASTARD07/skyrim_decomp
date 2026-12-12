// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x868f20 Obj868f20::Function868f20
// CI hash: 0x868f20 ?Function868f20@Obj868f20@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Obj868f20.h"

bool Obj868f20::Function868f20(std::uint64_t a_arg1)
{
    Local868f20 local;
    const auto result1 = Callee2f0b70(a_arg1, &local);
    const auto result2 = Callee2e4ac0(this);
    if (result2 != 0)
    {
        return true;
    }
    const auto result3 = Callee2a0e90(result1);
    return result3 != 0;
}
