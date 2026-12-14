// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe03bd0 Obje03bd0::Functione03bd0
// CI hash: 0xe03bd0 ?Functione03bd0@Obje03bd0@@QEAAAEAV1@PEAUDataAe03bd0@@@Z
// Adapted bodies: none.
#include "Obje03bd0.h"

Obje03bd0& Obje03bd0::Functione03bd0(DataAe03bd0* a_arg1)
{
    if ((a_arg1->unk00 & 0x10) != 0)
    {
        if (a_arg1->unk08 != nullptr)
        {
            Calleecf31e0(a_arg1->unk08);
        }
    }
    if ((unk00 & 0x10) != 0)
    {
        if (unk08 != nullptr)
        {
            Calleecf3250(unk08);
        }
    }
    unk00 = a_arg1->unk00;
    unk01 = a_arg1->unk01;
    unk08 = a_arg1->unk08;
    if (a_arg1->unk10 == 0)
    {
        if (a_arg1->unk18 != nullptr)
        {
            Calleed077d0(a_arg1->unk18);
        }
    }
    if (unk10 == 0)
    {
        if (unk18 != nullptr)
        {
            Calleed07fb0(unk18);
        }
    }
    unk10 = a_arg1->unk10;
    unk18 = a_arg1->unk18;
    unk20 = a_arg1->unk20;
    unk24 = a_arg1->unk24;
    unk28 = a_arg1->unk28;
    unk2C = a_arg1->unk2C;
    unk30 = a_arg1->unk30;
    unk34 = a_arg1->unk34;
    return *this;
}
