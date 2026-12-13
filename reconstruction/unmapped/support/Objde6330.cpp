// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xde6330 Objde6330::Functionde6330
// CI hash: 0xde6330 ?Functionde6330@Objde6330@@QEAAXPEAUDataAde6330@@@Z
// Adapted bodies: none.
#include "Objde6330.h"

void Objde6330::Functionde6330(DataAde6330* a_arg1)
{
    Calleedebb00(a_arg1->unk08, unk10, unk20 - unk18, a_arg1->unk00);
    for (std::uint64_t i = 0; i < unk38; ++i)
    {
        unk30[i]->Functionde6330(a_arg1);
    }
}
