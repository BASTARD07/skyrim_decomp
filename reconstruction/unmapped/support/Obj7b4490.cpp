// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7b4490 Obj7b4490::Function7b4490
// CI hash: 0x7b4490 ?Function7b4490@Obj7b4490@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Obj7b4490.h"

bool Obj7b4490::Function7b4490(std::uint64_t a_arg1)
{
    PtrA7b4490* const result1 = Callee6d4d20(g_unk7b4490_0, a_arg1);
    if (result1 != nullptr && result1->unk28 != nullptr)
    {
        const auto result2 = result1->unk28->Vfunc57();
        if (result1->unk28 != nullptr && result2 != 0)
        {
            const auto result3 = Callee6e1530(&g_unk7b4490_0->unkC0, 0x400);
            if (result3 != 0)
            {
                const auto result4 = Callee1502e0(result1->unk28);
                if (result4 != 0)
                {
                    return true;
                }
                return false;
            }
            return true;
        }
        return false;
    }
    return false;
}
