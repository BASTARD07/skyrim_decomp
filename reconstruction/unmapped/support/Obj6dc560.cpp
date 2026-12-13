// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6dc560 Obj6dc560::Function6dc560
// CI hash: 0x6dc560 ?Function6dc560@Obj6dc560@@QEAAX_K0I@Z
// Adapted bodies: none.
#include "Obj6dc560.h"

void Obj6dc560::Function6dc560(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint32_t a_arg3)
{
    if (a_arg1 != 0)
    {
        if (a_arg2 != 0)
        {
            if (a_arg3 == 0)
            {
                const auto result7 = Callee38fa30();
                Callee6dc4f0(this, a_arg1, a_arg2, result7);
                return;
            }
            if (a_arg3 == 1)
            {
                const auto result11 = Callee38fa40();
                Callee6dc4f0(this, a_arg1, a_arg2, result11);
                return;
            }
            if (a_arg3 == 2)
            {
                const auto result13 = Callee38fa60();
                Callee6dc4f0(this, a_arg1, a_arg2, result13);
            }
        }
    }
}
