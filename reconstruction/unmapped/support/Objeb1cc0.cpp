// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeb1cc0 Objeb1cc0::Functioneb1cc0
// CI hash: 0xeb1cc0 ?Functioneb1cc0@Objeb1cc0@@SA_NPEAV1@PEAUDataAeb1cc0@@@Z
// Adapted bodies: none.
#include "Objeb1cc0.h"

bool Objeb1cc0::Functioneb1cc0(Objeb1cc0* a_arg0, DataAeb1cc0* a_arg1)
{
    if (a_arg1->unk00 != nullptr)
    {
        if (a_arg0 != nullptr)
        {
            const auto result = g_unkeb1cc0_0(a_arg1->unk00, a_arg0);
            return result != 0;
        }
        return true;
    }
    return a_arg0 != nullptr;
}
