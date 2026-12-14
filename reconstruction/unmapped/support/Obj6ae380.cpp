// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6ae380 Obj6ae380::Function6ae380
// CI hash: 0x6ae380 ?Function6ae380@Obj6ae380@@QEAA_N_K0@Z
// Adapted bodies: none.
#include "Obj6ae380.h"

bool Obj6ae380::Function6ae380(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    if (unk1F8 != nullptr)
    {
        const auto result1 = Callee3e64a0(unk1F8, a_arg1);
        if (result1 != 0)
        {
            const auto result2 = Callee6ae3e0(this, result1, a_arg2);
            if (result2 != 0)
            {
                return true;
            }
            return false;
        }
        return false;
    }
    return false;
}
