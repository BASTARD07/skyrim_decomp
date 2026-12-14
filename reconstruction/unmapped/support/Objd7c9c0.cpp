// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd7c9c0 Objd7c9c0::Functiond7c9c0
// CI hash: 0xd7c9c0 ?Functiond7c9c0@Objd7c9c0@@QEAAAEAV1@PEAUDataAd7c9c0@@@Z
// Adapted bodies: none.
#include "Objd7c9c0.h"

Objd7c9c0& Objd7c9c0::Functiond7c9c0(DataAd7c9c0* a_arg1)
{
    unk00 = a_arg1->unk00;
    if (a_arg1->unk08 == 0)
    {
        if (a_arg1->unk10 != nullptr)
        {
            Calleed077d0(a_arg1->unk10);
        }
    }
    if (unk08 == 0)
    {
        if (unk10 != nullptr)
        {
            Calleed07fb0(unk10);
        }
    }
    unk08 = a_arg1->unk08;
    unk10 = a_arg1->unk10;
    return *this;
}
