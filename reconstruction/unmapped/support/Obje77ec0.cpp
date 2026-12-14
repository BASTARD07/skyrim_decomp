// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe77ec0 Obje77ec0::Functione77ec0
// CI hash: 0xe77ec0 ?Functione77ec0@Obje77ec0@@QEAAAEAV1@PEAUDataAe77ec0@@@Z
// Adapted bodies: none.
#include "Obje77ec0.h"

Obje77ec0& Obje77ec0::Functione77ec0(DataAe77ec0* a_arg1)
{
    if (a_arg1->unk18 != nullptr)
    {
        Calleecf31e0(a_arg1->unk18);
    }
    if (unk18 != nullptr)
    {
        Calleecf3250(unk18);
    }
    unk18 = a_arg1->unk18;
    unk2C = a_arg1->unk2C;
    unk30 = a_arg1->unk30;
    unk20 = a_arg1->unk20;
    unk24 = a_arg1->unk24;
    unk28 = a_arg1->unk28;
    return *this;
}
