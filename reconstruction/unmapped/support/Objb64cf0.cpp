// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb64cf0 Objb64cf0::Functionb64cf0
// CI hash: 0xb64cf0 ?Functionb64cf0@Objb64cf0@@QEAAXI@Z
// Adapted bodies: none.
#include "Objb64cf0.h"

void Objb64cf0::Functionb64cf0(std::uint32_t a_arg1)
{
    if (a_arg1 != 0)
    {
        if (a_arg1 == 1)
        {
            unkB2 = 0;
            unkFA = static_cast<std::uint8_t>(a_arg1);
        }
        return;
    }
    unkB2 = 1;
    unkFA = 0;
}
