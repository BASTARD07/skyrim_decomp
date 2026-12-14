// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3b92a0 Obj3b92a0::Function3b92a0
// CI hash: 0x3b92a0 ?Function3b92a0@Obj3b92a0@@QEAA_N_KPEAUDataB3b92a0@@@Z
// Adapted bodies: none.
#include "Obj3b92a0.h"

bool Obj3b92a0::Function3b92a0(std::uint64_t a_arg1, DataB3b92a0* a_arg2)
{
    if (a_arg1 != 0 && a_arg2 != nullptr)
    {
        const auto result1 = Callee3b8e80(this, a_arg1);
        if (result1 != 0)
        {
            const auto result2 = Callee24aee0(result1, a_arg2->unk28);
            return result2 != 0;
        }
        return false;
    }
    return false;
}
