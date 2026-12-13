// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe33a70 Obje33a70::Functione33a70
// CI hash: 0xe33a70 ?Functione33a70@Obje33a70@@QEAAIPEAUDataAe33a70@@@Z
// Adapted bodies: none.
#include "Obje33a70.h"

std::uint32_t Obje33a70::Functione33a70(DataAe33a70* a_arg1)
{
    if (a_arg1->unk10 < unk10 && unk14 > 0)
    {
        Calleee336e0(&a_arg1->unk00[a_arg1->unk10], unk10 - a_arg1->unk10, &a_arg1->unk08[a_arg1->unk18]);
    }
    unk00 = a_arg1->unk00;
    unk08 = a_arg1->unk08;
    unk10 = a_arg1->unk10;
    unk14 = a_arg1->unk14;
    const auto value = a_arg1->unk18;
    unk18 = value;
    return value;
}
