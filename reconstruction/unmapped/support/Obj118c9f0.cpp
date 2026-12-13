// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x118c9f0 Obj118c9f0::Function118c9f0
// CI hash: 0x118c9f0 ?Function118c9f0@Obj118c9f0@@QEAA_NPEAUDataA118c9f0@@@Z
// Adapted bodies: none.
#include "Obj118c9f0.h"

bool Obj118c9f0::Function118c9f0(DataA118c9f0* a_arg1)
{
    if (unk68 != nullptr && unk68->unk490 != nullptr)
    {
        if (unk70 != nullptr)
        {
            unk70->Vfunc02();
            unk70 = 0;
        }
        if (unk78 != nullptr)
        {
            unk78->Vfunc02();
            unk78 = 0;
        }
        if (a_arg1 != nullptr)
        {
            unk70 = a_arg1;
            a_arg1->Vfunc01();
            a_arg1->Vfunc0A(&unk38);
            const auto result = unk68->unk490->Vfunc07(unk70, 0, &unk78);
            if (result != 0)
            {
                unk70->Vfunc02();
                unk70 = 0;
                return false;
            }
            Callee11a45a0(this, 0);
            return true;
        }
        Callee11a45a0(this, 0);
        return true;
    }
    return false;
}
