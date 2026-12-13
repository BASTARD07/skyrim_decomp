// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd611f0 Objd611f0::Functiond611f0
// CI hash: 0xd611f0 ?Functiond611f0@Objd611f0@@QEAAPEAUDataAd611f0@@PEAU2@I@Z
// Adapted bodies: none.
#include "Objd611f0.h"

DataAd611f0* Objd611f0::Functiond611f0(DataAd611f0* a_arg1, std::uint32_t a_arg2)
{
    const auto result = Calleed3ada0(&unk128, a_arg2);
    if (result != 0xFFFFFFFFFFFFFFFF && unk128.unk00[result].unk00 != nullptr)
    {
        a_arg1->unk00 = unk128.unk00[result].unk00->unk20;
        return a_arg1;
    }
    a_arg1->unk00 = 0x40000;
    return a_arg1;
}
