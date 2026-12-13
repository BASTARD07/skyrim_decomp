// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe4da50 Obje4da50::Functione4da50
// CI hash: 0xe4da50 ?Functione4da50@Obje4da50@@QEAAIXZ
// Adapted bodies: none.
#include "Obje4da50.h"

std::uint32_t Obje4da50::Functione4da50()
{
    if ((unk1C8 & 3) != 0)
    {
        Calleee4b740();
        unk1C8 &= ~3;
        return unk50;
    }
    return unk50;
}
