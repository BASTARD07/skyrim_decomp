// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcbf480 Objcbf480::Functioncbf480
// CI hash: 0xcbf480 ?Functioncbf480@Objcbf480@@QEAAIPEAUDataAcbf480@@@Z
// Adapted bodies: none.
#include "Objcbf480.h"

std::uint32_t Objcbf480::Functioncbf480(DataAcbf480* a_arg1)
{
    Localcbf480 local;
    local.unk00 = a_arg1->unk00;
    const auto result = Calleec669b0(this, &local);
    if (static_cast<std::int32_t>(result) <= unk0C)
    {
        Calleec67960(this, result);
        return 0;
    }
    return 1;
}
