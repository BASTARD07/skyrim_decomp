// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcb1f80 Objcb1f80::Functioncb1f80
// CI hash: 0xcb1f80 ?Functioncb1f80@Objcb1f80@@QEAAPEAUDataAcb1f80@@PEAU2@_K@Z
// Adapted bodies: none.
#include "Objcb1f80.h"

DataAcb1f80* Objcb1f80::Functioncb1f80(DataAcb1f80* a_arg1, std::uint64_t a_arg2)
{
    Localcb1f80 local;
    local.unk00 = unk00;
    PtrAcb1f80* const result = Calleecb1e90(&local, a_arg2);
    a_arg1->unk00 = result->unk00;
    return a_arg1;
}
