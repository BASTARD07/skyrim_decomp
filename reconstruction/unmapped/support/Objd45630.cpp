// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd45630 Objd45630::Functiond45630
// CI hash: 0xd45630 ?Functiond45630@Objd45630@@QEAAXPEAUDataAd45630@@@Z
// Adapted bodies: none.
#include "Objd45630.h"

void Objd45630::Functiond45630(DataAd45630* a_arg1)
{
    if (unk08->unk28 != nullptr)
    {
        Calleedfe870(unk08->unk28, 1);
        Calleedfe5b0(unk08->unk28, 1);
    }
    Calleed256f0(unk08->unk18);
    const auto result = a_arg1->Vfunc14();
    unk18 = result;
}
