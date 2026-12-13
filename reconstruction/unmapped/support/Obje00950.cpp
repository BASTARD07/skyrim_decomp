// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe00950 Obje00950::Functione00950
// CI hash: 0xe00950 ?Functione00950@Obje00950@@QEBAXII@Z
// Adapted bodies: none.
#include "Obje00950.h"

void Obje00950::Functione00950(std::uint32_t a_arg1, std::uint32_t a_arg2) const
{
    if (unk08 != nullptr && a_arg1 < unk08->unk00)
    {
        unk08[a_arg1 + 1].unk00 = a_arg2;
    }
}
