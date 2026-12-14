// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc71620 Objc71620::Functionc71620
// CI hash: 0xc71620 ?Functionc71620@Objc71620@@QEAAIPEAUDataAc71620@@@Z
// Adapted bodies: none.
#include "Objc71620.h"

std::uint32_t Objc71620::Functionc71620(DataAc71620* a_arg1)
{
    Localc71620 local;
    local.unk00 = a_arg1->unk00;
    const auto result = Calleec70ec0(this, &local);
    if (static_cast<std::int32_t>(result) <= unk0C)
    {
        Calleec71660(this, result);
        return 0;
    }
    return 1;
}
