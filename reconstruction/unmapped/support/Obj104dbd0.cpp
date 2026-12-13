// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x104dbd0 Obj104dbd0::Function104dbd0
// CI hash: 0x104dbd0 ?Function104dbd0@Obj104dbd0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj104dbd0.h"

void Obj104dbd0::Function104dbd0()
{
    if (unk20 != nullptr)
    {
        PtrA104dbd0* const result = unk20->Vfunc15();
        if (result != nullptr)
        {
            if (result->unk10 != nullptr)
            {
                if (result->unk10->unk160 == 5)
                {
                    Callee10586b0(result, 4);
                }
                return;
            }
            Callee10586b0(result, 4);
        }
    }
}
