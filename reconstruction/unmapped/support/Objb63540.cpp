// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb63540 Objb63540::Functionb63540
// CI hash: 0xb63540 ?Functionb63540@Objb63540@@QEAAXI@Z
// Adapted bodies: none.
#include "Objb63540.h"

void Objb63540::Functionb63540(std::uint32_t a_arg1)
{
    if (a_arg1 != 0)
    {
        if (a_arg1 == 1)
        {
            unkB2 = 0;
            unkC6 = static_cast<std::uint8_t>(a_arg1);
        }
        return;
    }
    unkB2 = 1;
    unkC6 = 0;
}
