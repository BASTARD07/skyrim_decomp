// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6d8ac0 Obj6d8ac0::Function6d8ac0
// CI hash: 0x6d8ac0 ?Function6d8ac0@Obj6d8ac0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj6d8ac0.h"

void Obj6d8ac0::Function6d8ac0(std::uint64_t a_arg1)
{
    Local6d8ac0 local;
    if (unkF8 != nullptr)
    {
        local.unk00 = g_unk6d8ac0_0;
        Callee726ce0(unkF8, &local, this, a_arg1);
    }
    PtrC6d8ac0* const result = Callee154440(0x19);
    if (result != nullptr)
    {
        if (result->unk1A == 0x16)
        {
            Callee6d3f70(this, result);
        }
    }
    if (unkF8 != nullptr)
    {
        if (unkF8->unk20 != nullptr)
        {
            Callee4973e0(unkF8->unk20, 0);
        }
    }
    unkE8 |= 0x10000;
}
