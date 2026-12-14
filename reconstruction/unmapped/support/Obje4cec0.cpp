// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe4cec0 Obje4cec0::Functione4cec0
// CI hash: 0xe4cec0 ?Functione4cec0@Obje4cec0@@QEAA_KIM@Z
// Adapted bodies: none.
#include "Obje4cec0.h"

std::uint64_t Obje4cec0::Functione4cec0(std::uint32_t a_arg1, float a_arg2)
{
    if (a_arg1 >= unk50)
    {
        return 0xFFFFFFFFFFFFFFFF;
    }
    if ((unk1C8 & 3) != 0)
    {
        Calleee4b740(this);
        unk1C8 &= ~3;
    }
    return Calleee4cf30(this, a_arg1, a_arg2);
}
