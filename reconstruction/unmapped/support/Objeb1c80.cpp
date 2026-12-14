// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeb1c80 Objeb1c80::Functioneb1c80
// CI hash: 0xeb1c80 ?Functioneb1c80@Objeb1c80@@SA_NPEAV1@PEAUDataAeb1c80@@@Z
// Adapted bodies: none.
#include "Objeb1c80.h"

bool Objeb1c80::Functioneb1c80(Objeb1c80* a_arg0, DataAeb1c80* a_arg1)
{
    if (a_arg1->unk00 != nullptr)
    {
        if (a_arg0 != nullptr)
        {
            const auto result = g_unkeb1c80_0(a_arg1->unk00, a_arg0);
            return result == 0;
        }
        return false;
    }
    return a_arg0 == nullptr;
}
