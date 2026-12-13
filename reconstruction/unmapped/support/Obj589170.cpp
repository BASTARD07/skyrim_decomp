// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x589170 Obj589170::Function589170
// CI hash: 0x589170 ?Function589170@Obj589170@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj589170.h"

void Obj589170::Function589170(std::uint64_t a_arg1)
{
    const auto result1 = Callee5869a0(this);
    if (result1 != 0)
    {
        const auto result2 = Callee15a97da(result1, 0, &g_unk589170_0, &g_unk589170_1, 0);
        if (result2 != 0)
        {
            Callee58d980(result2, a_arg1);
        }
    }
}
