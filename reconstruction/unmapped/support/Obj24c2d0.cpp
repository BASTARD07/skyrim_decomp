// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x24c2d0 Obj24c2d0::Function24c2d0
// CI hash: 0x24c2d0 ?Function24c2d0@Obj24c2d0@@QEAAXPEAUDataA24c2d0@@@Z
// Adapted bodies: none.
#include "Obj24c2d0.h"

void Obj24c2d0::Function24c2d0(DataA24c2d0* a_arg1)
{
    if (a_arg1 != nullptr)
    {
        if ((a_arg1->unk1A == 0x3E ? a_arg1 : nullptr) != nullptr)
        {
            PtrA24c2d0* const result1 = a_arg1->Vfunc70();
            if (result1 != nullptr)
            {
                PtrB24c2d0* const result2 = result1->Vfunc03();
                if (result2 != nullptr)
                {
                    if (result2->unk122 > 0)
                    {
                        if (result2->unk118->unk00 != nullptr)
                        {
                            Calleeeddc30(&result2->unk118->unk00->unk48, &unk10, &unk14, &unk18);
                        }
                    }
                }
            }
        }
    }
}
