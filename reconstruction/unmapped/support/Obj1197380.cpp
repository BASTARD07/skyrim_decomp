// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1197380 Obj1197380::Function1197380
// CI hash: 0x1197380 ?Function1197380@Obj1197380@@SAXPEAV1@H@Z
// Adapted bodies: none.
#include "Obj1197380.h"

void Obj1197380::Function1197380(Obj1197380* a_arg0, std::int32_t a_arg1)
{
    if (a_arg0 != nullptr)
    {
        if (a_arg1 > 8)
        {
            Callee11a14b0(a_arg0, &g_unk1197380_0);
        }
        a_arg0->unk25C = a_arg1 < 0 ? 0 : a_arg1;
    }
}
