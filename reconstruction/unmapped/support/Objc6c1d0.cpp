// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc6c1d0 Objc6c1d0::Functionc6c1d0
// CI hash: 0xc6c1d0 ?Functionc6c1d0@Objc6c1d0@@QEAAIPEAUDataAc6c1d0@@@Z
// Adapted bodies: none.
#include "Objc6c1d0.h"

std::uint32_t Objc6c1d0::Functionc6c1d0(DataAc6c1d0* a_arg1)
{
    Localc6c1d0 local;
    local.unk00 = a_arg1->unk00;
    const auto result = Calleec6baf0(this, &local);
    if (static_cast<std::int32_t>(result) <= unk0C)
    {
        Calleec6c210(this, result);
        return 0;
    }
    return 1;
}
