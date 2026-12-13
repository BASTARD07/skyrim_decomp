// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x112d510 Obj112d510::Function112d510
// CI hash: 0x112d510 ?Function112d510@Obj112d510@@QEBAXPEAUDataA112d510@@@Z
// Adapted bodies: none.
#include "Obj112d510.h"

void Obj112d510::Function112d510(DataA112d510* a_arg1) const
{
    for (auto* it = a_arg1; it != nullptr; it = it->unk00)
    {
        if (it->unk3D != 0)
        {
            return;
        }
        it->unk3D = 1;
    }
}
