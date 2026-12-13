// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe03b80 Obje03b80::Functione03b80
// CI hash: 0xe03b80 ?Functione03b80@Obje03b80@@QEAAAEAV1@PEAX@Z
// Adapted bodies: none.
#include "Obje03b80.h"

Obje03b80& Obje03b80::Functione03b80(void* a_arg1)
{
    if (a_arg1 != nullptr)
    {
        Calleed077d0(a_arg1);
    }
    if (unk00 == 0 && unk08 != nullptr)
    {
        Calleed07fb0(unk08);
    }
    unk00 = 0;
    unk08 = a_arg1;
    return *this;
}
