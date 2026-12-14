// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdc1ae0 Objdc1ae0::Functiondc1ae0
// CI hash: 0xdc1ae0 ?Functiondc1ae0@Objdc1ae0@@QEAA_NII@Z
// Adapted bodies: none.
#include "Objdc1ae0.h"

bool Objdc1ae0::Functiondc1ae0(std::uint32_t a_arg1, std::uint32_t a_arg2)
{
    Localdc1ae0 local;
    if (unk150 != nullptr)
    {
        local.unk04 = a_arg2;
        local.unk00 = 0xC;
        local.unk08 = a_arg1;
        unk150->Vfunc01(this, &local);
        return true;
    }
    return false;
}
