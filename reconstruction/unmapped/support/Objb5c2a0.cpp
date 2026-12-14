// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb5c2a0 Objb5c2a0::Functionb5c2a0
// CI hash: 0xb5c2a0 ?Functionb5c2a0@Objb5c2a0@@QEAAPEAUDataAb5c2a0@@PEAU2@_K@Z
// Adapted bodies: none.
#include "Objb5c2a0.h"

DataAb5c2a0* Objb5c2a0::Functionb5c2a0(DataAb5c2a0* a_arg1, std::uint64_t a_arg2)
{
    Localb5c2a0 local;
    if (unkF8 != 0)
    {
        local.unk08 = a_arg1;
        local.unk00 = 0x25;
        local.unk10 = a_arg2;
        Calleeb5c280(this, &local);
        return a_arg1;
    }
    a_arg1->Vfunc03(a_arg2);
    return a_arg1;
}
