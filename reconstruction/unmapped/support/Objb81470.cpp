// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb81470 Objb81470::Functionb81470
// CI hash: 0xb81470 ?Functionb81470@Objb81470@@QEBAPEAUDataAb81470@@PEAU2@PEAUDataBb81470@@@Z
// Adapted bodies: none.
#include "Objb81470.h"

DataAb81470* Objb81470::Functionb81470(DataAb81470* a_arg1, DataBb81470* a_arg2) const
{
    if (a_arg2->unk00 == unk00 && a_arg2->unk08 == unk08 && a_arg2->unk10 == unk10)
    {
        a_arg1->unk00 = 1;
        return a_arg1;
    }
    a_arg1->unk00 = 0;
    return a_arg1;
}
