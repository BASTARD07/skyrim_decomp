// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb739c0 Objb739c0::Functionb739c0
// CI hash: 0xb739c0 ?Functionb739c0@Objb739c0@@QEBAPEAUDataAb739c0@@PEAU2@@Z
// Adapted bodies: none.
#include "Objb739c0.h"

DataAb739c0* Objb739c0::Functionb739c0(DataAb739c0* a_arg1) const
{
    if (unk30 != 0 && unk3C != 0)
    {
        a_arg1->unk00 = 1;
        return a_arg1;
    }
    a_arg1->unk00 = 0;
    return a_arg1;
}
