// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb78720 Objb78720::Functionb78720
// CI hash: 0xb78720 ?Functionb78720@Objb78720@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objb78720.h"

Objb78720& Objb78720::Functionb78720(std::uint32_t a_arg1)
{
    if (a_arg1 != 0)
    {
        unk04 = 0x20;
        unk00 = 0;
        unk08 = 0;
        Calleeb8c760(&unk20, this);
        unk00 = unk04;
    }
    return *this;
}
