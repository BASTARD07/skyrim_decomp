// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe03b30 Obje03b30::Functione03b30
// CI hash: 0xe03b30 ?Functione03b30@Obje03b30@@QEAAAEAV1@PEAUDataAe03b30@@@Z
// Adapted bodies: none.
#include "Obje03b30.h"

Obje03b30& Obje03b30::Functione03b30(DataAe03b30* a_arg1)
{
    if (a_arg1->unk00 == 0)
    {
        if (a_arg1->unk08 != nullptr)
        {
            Calleed077d0(a_arg1->unk08);
        }
    }
    if (unk00 == 0)
    {
        if (unk08 != nullptr)
        {
            Calleed07fb0(unk08);
        }
    }
    unk00 = a_arg1->unk00;
    unk08 = a_arg1->unk08;
    return *this;
}
