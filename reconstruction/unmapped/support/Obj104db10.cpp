// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x104db10 Obj104db10::Function104db10
// CI hash: 0x104db10 ?Function104db10@Obj104db10@@SAXPEAV1@PEAUDataA104db10@@@Z
// Adapted bodies: none.
#include "Obj104db10.h"

void Obj104db10::Function104db10(Obj104db10* a_arg0, DataA104db10* a_arg1)
{
    if (a_arg0 != nullptr)
    {
        if (a_arg0->unk20 != nullptr)
        {
            const auto result = a_arg0->unk20->Vfunc15();
            if (result != 0)
            {
                Callee1058cd0(result, a_arg1->unk10 != 0);
            }
        }
    }
}
