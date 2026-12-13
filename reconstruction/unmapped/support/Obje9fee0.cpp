// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe9fee0 Obje9fee0::Functione9fee0
// CI hash: 0xe9fee0 ?Functione9fee0@Obje9fee0@@QEAAXPEAUDataAe9fee0@@PEAUDataBe9fee0@@@Z
// Adapted bodies: none.
#include "Obje9fee0.h"

void Obje9fee0::Functione9fee0(DataAe9fee0* a_arg1, DataBe9fee0* a_arg2)
{
    for (auto* it = a_arg1; it != nullptr; it = it->unk20)
    {
        if (it->unk00 != 0)
        {
            a_arg2->unk00 += it->unk2E * it->unk2C;
        }
        Functione9fee0(it->unk18, a_arg2);
    }
}
