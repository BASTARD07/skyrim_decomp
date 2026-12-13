// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe60b90 Obje60b90::Functione60b90
// CI hash: 0xe60b90 ?Functione60b90@Obje60b90@@QEAAXPEAUDataAe60b90@@I@Z
// Adapted bodies: none.
#include "Obje60b90.h"

void Obje60b90::Functione60b90(DataAe60b90* a_arg1, std::uint32_t a_arg2)
{
    Locale60b90 local;
    local.unk00 = unk10;
    a_arg1->Vfunc09(&local, 4);
    if (a_arg2 > 0xB)
    {
        local.unk00 = unk14;
        a_arg1->Vfunc09(&local, 4);
        local.unk00 = unk18;
        a_arg1->Vfunc09(&local, 4);
        local.unk00 = unk1C;
        a_arg1->Vfunc09(&local, 4);
        local.unk00 = unk20;
        a_arg1->Vfunc09(&local, 4);
        local.unk00 = unk24;
        a_arg1->Vfunc09(&local, 4);
    }
}
