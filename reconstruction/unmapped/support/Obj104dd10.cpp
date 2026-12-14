// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x104dd10 Obj104dd10::Function104dd10
// CI hash: 0x104dd10 ?Function104dd10@Obj104dd10@@SAXPEAV1@PEAUDataA104dd10@@@Z
// Adapted bodies: none.
#include "Obj104dd10.h"

void Obj104dd10::Function104dd10(Obj104dd10* a_arg0, DataA104dd10* a_arg1)
{
    if (a_arg0 != nullptr)
    {
        const auto result = a_arg0->Vfunc13();
        if (result != 0)
        {
            if (a_arg1->unk10 == 0)
            {
                Callee108d760(result);
                return;
            }
            Callee108d720(result);
        }
    }
}
