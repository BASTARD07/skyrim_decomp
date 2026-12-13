// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5ec7b0 Obj5ec7b0::Function5ec7b0
// CI hash: 0x5ec7b0 ?Function5ec7b0@Obj5ec7b0@@QEAAXIE@Z
// Adapted bodies: none.
#include "Obj5ec7b0.h"

void Obj5ec7b0::Function5ec7b0(std::uint32_t a_arg1, std::uint8_t a_arg2)
{
    Local5ec7b0 local;
    if (unk20 != nullptr)
    {
        if (unk38 != nullptr && (unk38->unk28 & 0x3FF) == 0)
        {
            local.unk00 = g_unk5ec7b0_0;
            Callee3f2bb0(unk20, a_arg1, &local, a_arg2);
            return;
        }
        Callee17e640(&local, unk38);
        Callee3f2bb0(unk20, a_arg1, &local, a_arg2);
    }
}
