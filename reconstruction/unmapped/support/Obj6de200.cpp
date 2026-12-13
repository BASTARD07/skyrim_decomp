// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6de200 Obj6de200::Function6de200
// CI hash: 0x6de200 ?Function6de200@Obj6de200@@QEAAX_K0PEAUDataC6de200@@@Z
// Adapted bodies: none.
#include "Obj6de200.h"

void Obj6de200::Function6de200(std::uint64_t a_arg1, std::uint64_t a_arg2, DataC6de200* a_arg3)
{
    if (a_arg1 != 0)
    {
        if (a_arg2 != 0 && a_arg3->unk00 != nullptr)
        {
            const auto result1 = Callee38fa30();
            const auto result2 = Callee38f910(a_arg3->unk00, result1);
            if (result2 != 0)
            {
                Callee6d6d40(a_arg1, 0, a_arg2);
                if (a_arg1 == g_unk6de200_1)
                {
                    Callee9920a0(&g_unk6de200_0);
                }
                return;
            }
            const auto result5 = Callee38fa40();
            const auto result6 = Callee38f910(a_arg3->unk00, result5);
            if (result6 != 0)
            {
                Callee6d6d40(a_arg1, 1, a_arg2);
                if (a_arg1 == g_unk6de200_1)
                {
                    Callee9920a0(&g_unk6de200_0);
                }
                return;
            }
            const auto result9 = Callee38fa60();
            const auto result10 = Callee38f910(a_arg3->unk00, result9);
            if (result10 != 0)
            {
                Callee6d6e90(a_arg1, a_arg2);
            }
            if (a_arg1 == g_unk6de200_1)
            {
                Callee9920a0(&g_unk6de200_0);
            }
        }
    }
}
