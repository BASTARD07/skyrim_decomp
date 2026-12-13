// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd011c0 Objd011c0::Functiond011c0
// CI hash: 0xd011c0 ?Functiond011c0@Objd011c0@@QEAAXPEAUDataAd011c0@@PEAUDataBd011c0@@PEAUDataCd011c0@@@Z
// Adapted bodies: none.
#include "Objd011c0.h"

void Objd011c0::Functiond011c0(DataAd011c0* a_arg1, DataBd011c0* a_arg2, DataCd011c0* a_arg3)
{
    if (a_arg1 != nullptr)
    {
        const auto result1 = Callee15a9a7a(((unk00 * unk00) + (unk04 * unk04)) + (unk08 * unk08), unk04 * unk04, unk08 * unk08);
        a_arg1->unk00 = result1;
    }
    if (a_arg2 != nullptr)
    {
        const auto result2 = Callee15a9a7a(((unk10 * unk10) + (unk14 * unk14)) + (unk18 * unk18), unk14 * unk14, unk18 * unk18);
        a_arg2->unk00 = result2;
    }
    if (a_arg3 != nullptr)
    {
        const auto result3 = Callee15a9a7a(((unk20 * unk20) + (unk24 * unk24)) + (unk28 * unk28), unk24 * unk24, unk28 * unk28);
        a_arg3->unk00 = result3;
    }
}
