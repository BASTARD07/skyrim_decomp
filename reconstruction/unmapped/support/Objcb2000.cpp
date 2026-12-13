// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcb2000 Objcb2000::Functioncb2000
// CI hash: 0xcb2000 ?Functioncb2000@Objcb2000@@QEAAPEAUDataAcb2000@@PEAU2@M@Z
// Adapted bodies: none.
#include "Objcb2000.h"

DataAcb2000* Objcb2000::Functioncb2000(DataAcb2000* a_arg1, float a_arg2)
{
    Localcb2000 local;
    local.unk00 = unk00;
    PtrAcb2000* const result = Calleecb1f30(&local, a_arg2);
    a_arg1->unk00 = result->unk00;
    return a_arg1;
}
