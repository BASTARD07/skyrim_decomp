// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14a3750 Obj14a3750::Function14a3750
// CI hash: 0x14a3750 ?Function14a3750@Obj14a3750@@QEAAIXZ
// Adapted bodies: none.
#include "Obj14a3750.h"

std::uint32_t Obj14a3750::Function14a3750()
{
    Local14a3750 local;
    local.unk00 = 0;
    if (unk08 != nullptr && unk00 != 0)
    {
        Calleece2510(&local, unk08, ((unk00 + 0x1F) >> 3) & 0x1FFFFFFC);
        return local.unk00;
    }
    return 0;
}
