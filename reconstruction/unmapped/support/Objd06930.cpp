// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd06930 Objd06930::Functiond06930
// CI hash: 0xd06930 ?Functiond06930@Objd06930@@QEAAAEAV1@PEAUDataAd06930@@_K@Z
// Adapted bodies: none.
#include "Objd06930.h"

Objd06930& Objd06930::Functiond06930(DataAd06930* a_arg1, std::uint64_t a_arg2)
{
    if (a_arg1 != nullptr)
    {
        a_arg1->Vfunc01(a_arg2);
    }
    unk08 = a_arg2;
    unk00 = a_arg1;
    return *this;
}
