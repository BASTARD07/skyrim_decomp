// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd121c0 Objd121c0::Functiond121c0
// CI hash: 0xd121c0 ?Functiond121c0@Objd121c0@@QEAAXPEAUDataAd121c0@@@Z
// Adapted bodies: none.
#include "Objd121c0.h"

void Objd121c0::Functiond121c0(DataAd121c0* a_arg1)
{
    const auto result = a_arg1->unkF0.unk00->unk520->Vfunc0A(0x70, 0);
    if (result != 0)
    {
        Calleed16040(result, &a_arg1->unkF0);
    }
}
