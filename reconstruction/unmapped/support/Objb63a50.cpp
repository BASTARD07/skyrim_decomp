// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb63a50 Objb63a50::Functionb63a50
// CI hash: 0xb63a50 ?Functionb63a50@Objb63a50@@QEBAPEAUDataAb63a50@@PEAU2@@Z
// Adapted bodies: none.
#include "Objb63a50.h"

DataAb63a50* Objb63a50::Functionb63a50(DataAb63a50* a_arg1) const
{
    if (unk30 != 0)
    {
        if (unk28->unk10 != nullptr)
        {
            if (unk30 != unk28->unk10->unk38)
            {
                a_arg1->unk00 = 0;
                return a_arg1;
            }
            a_arg1->unk00 = 1;
            return a_arg1;
        }
        a_arg1->unk00 = 0;
        return a_arg1;
    }
    a_arg1->unk00 = 1;
    return a_arg1;
}
