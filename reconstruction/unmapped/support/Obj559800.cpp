// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x559800 Obj559800::Function559800
// CI hash: 0x559800 ?Function559800@Obj559800@@SAXPEAV1@IPEAUDataB559800@@_K@Z
// Adapted bodies: none.
#include "Obj559800.h"

void Obj559800::Function559800(Obj559800* a_arg0, std::uint32_t a_arg1, DataB559800* a_arg2, std::uint64_t a_arg3)
{
    Local559800 local;
    if (a_arg0 != nullptr)
    {
        if (a_arg0->unk30 != nullptr)
        {
            local.unk00 = 0xFFFFFFFF;
            local.unk04 = 0;
            local.unk08 = 0;
            Calleeccb320(Calleecca610(), &local, &a_arg0->unk30->unk20, a_arg1 | 0x10);
            if (a_arg2 != nullptr)
            {
                Calleecc99c0(&local, a_arg2->unk00, a_arg2->unk04, a_arg2->unk08);
            }
            if (a_arg3 != 0)
            {
                Calleecc9bb0(&local, a_arg3);
            }
            Calleecc95d0(&local);
        }
    }
}
