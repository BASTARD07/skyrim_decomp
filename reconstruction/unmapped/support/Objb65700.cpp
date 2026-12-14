// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb65700 Objb65700::Functionb65700
// CI hash: 0xb65700 ?Functionb65700@Objb65700@@QEAAXI@Z
// Adapted bodies: none.
#include "Objb65700.h"

void Objb65700::Functionb65700(std::uint32_t a_arg1)
{
    if (a_arg1 != 0)
    {
        if (a_arg1 == 1)
        {
            unkB2 = 0;
            unk16A = static_cast<std::uint8_t>(a_arg1);
        }
        return;
    }
    unkB2 = 1;
    unk16A = 0;
}
