// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe4dee0 Obje4dee0::Functione4dee0
// CI hash: 0xe4dee0 ?Functione4dee0@Obje4dee0@@QEAAIXZ
// Adapted bodies: none.
#include "Obje4dee0.h"

std::uint32_t Obje4dee0::Functione4dee0()
{
    if ((unk1C8 & 3) != 0)
    {
        Calleee4b740();
        unk1C8 &= ~3;
        return unk70;
    }
    return unk70;
}
