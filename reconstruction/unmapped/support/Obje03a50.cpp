// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe03a50 Obje03a50::Functione03a50
// CI hash: 0xe03a50 ?Functione03a50@Obje03a50@@QEAAXXZ
// Adapted bodies: none.
#include "Obje03a50.h"

void Obje03a50::Functione03a50()
{
    if ((unk00 & 0x10) != 0)
    {
        if (unk08 != nullptr)
        {
            Calleecf3250(unk08);
        }
    }
    if (unk10 == 0 && unk18 != nullptr)
    {
        Calleed07fb0(unk18);
        return;
    }
}
