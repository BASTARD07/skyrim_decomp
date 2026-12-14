// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xab3ed0 Objab3ed0::Functionab3ed0
// CI hash: 0xab3ed0 ?Functionab3ed0@Objab3ed0@@QEBAPEAUDataAab3ed0@@PEAU2@PEAUDataBab3ed0@@@Z
// Adapted bodies: none.
#include "Objab3ed0.h"

DataAab3ed0* Objab3ed0::Functionab3ed0(DataAab3ed0* a_arg1, DataBab3ed0* a_arg2) const
{
    if (unk00 == a_arg2->unk00 && unk08 == a_arg2->unk08 && unk18 == a_arg2->unk18 && unk10 == a_arg2->unk10 && unk1C == a_arg2->unk1C && unk20 == a_arg2->unk20)
    {
        a_arg1->unk00 = 1;
        return a_arg1;
    }
    a_arg1->unk00 = 0;
    return a_arg1;
}
