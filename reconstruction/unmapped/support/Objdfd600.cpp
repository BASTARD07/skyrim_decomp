// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdfd600 Objdfd600::Functiondfd600
// CI hash: 0xdfd600 ?Functiondfd600@Objdfd600@@QEAAAEAV1@PEAUDataAdfd600@@@Z
// Adapted bodies: none.
#include "Objdfd600.h"

Objdfd600& Objdfd600::Functiondfd600(DataAdfd600* a_arg1)
{
    unk00 = 1;
    unk08 = 0;
    unk10 = a_arg1->unk10;
    unk12 = a_arg1->unk12;
    unk14 = a_arg1->unk14;
    unk16 = a_arg1->unk16;
    unk18 = a_arg1->unk18;
    unk1A = a_arg1->unk1A;
    Calleedfe500(this, a_arg1->unk08);
    return *this;
}
