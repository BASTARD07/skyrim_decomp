// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb65cd0 Objb65cd0::Functionb65cd0
// CI hash: 0xb65cd0 ?Functionb65cd0@Objb65cd0@@QEAAXI@Z
// Adapted bodies: none.
#include "Objb65cd0.h"

void Objb65cd0::Functionb65cd0(std::uint32_t a_arg1)
{
    if (a_arg1 != 0)
    {
        if (a_arg1 == 1)
        {
            unk52 = 0;
            unk62 = static_cast<std::uint8_t>(a_arg1);
        }
        return;
    }
    unk52 = 1;
    unk62 = 0;
}
