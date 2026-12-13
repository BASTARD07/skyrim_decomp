// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x422400 Obj422400::Function422400
// CI hash: 0x422400 ?Function422400@Obj422400@@QEAA_NPEAUDataA422400@@@Z
// Adapted bodies: none.
#include "Obj422400.h"

bool Obj422400::Function422400(DataA422400* a_arg1)
{
    unk08 = a_arg1->unk10;
    Vfunc03(&a_arg1->unk54, a_arg1->unk08);
    if (a_arg1->unk34.unk00 != 0)
    {
        const auto result2 = Callee43aea0(&a_arg1->unk34);
        unk20 = result2;
        if (result2 == 0xFF)
        {
            const auto result3 = Callee43ada0(&a_arg1->unk34);
            unk20 = result3;
            if (result3 == 0xFF)
            {
                const auto result4 = Callee43ae20(&a_arg1->unk34);
                unk20 = result4;
                if (result4 != 0xFF)
                {
                    unk22 = 2;
                    return true;
                }
                return false;
            }
            unk22 = 1;
            return true;
        }
        unk22 = 0;
        return true;
    }
    return false;
}
