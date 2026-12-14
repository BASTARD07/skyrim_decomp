// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc67a80 Objc67a80::Functionc67a80
// CI hash: 0xc67a80 ?Functionc67a80@Objc67a80@@QEAAIPEAUDataAc67a80@@@Z
// Adapted bodies: none.
#include "Objc67a80.h"

std::uint32_t Objc67a80::Functionc67a80(DataAc67a80* a_arg1)
{
    Localc67a80 local;
    local.unk00 = a_arg1->unk00;
    const auto result = Calleec66a30(this, &local);
    if (static_cast<std::int32_t>(result) <= unk0C)
    {
        Calleec67ac0(this, result);
        return 0;
    }
    return 1;
}
