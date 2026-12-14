// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe18410 Obje18410::Functione18410
// CI hash: 0xe18410 ?Functione18410@Obje18410@@QEAAAEAV1@PEAUDataAe18410@@@Z
// Adapted bodies: none.
#include "Obje18410.h"

Obje18410& Obje18410::Functione18410(DataAe18410* a_arg1)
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
