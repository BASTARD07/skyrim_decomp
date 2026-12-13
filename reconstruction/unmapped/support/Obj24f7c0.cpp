// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x24f7c0 Obj24f7c0::Function24f7c0
// CI hash: 0x24f7c0 ?Function24f7c0@Obj24f7c0@@QEAAII@Z
// Adapted bodies: none.
#include "Obj24f7c0.h"

std::uint32_t Obj24f7c0::Function24f7c0(std::uint32_t a_arg1)
{
    if (unk20 != nullptr)
    {
        PtrA24f7c0* const result2 = Callee15a97da(Callee251400(unk20, 3), 0, &g_unk24f7c0_0, &g_unk24f7c0_1, 0);
        if (result2 != nullptr)
        {
            return Callee30a500(&result2->unk10, a_arg1);
        }
        return 0;
    }
    return 0;
}
