// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x805820 Obj805820::Function805820
// CI hash: 0x805820 ?Function805820@Obj805820@@QEAAXPEAUDataA805820@@@Z
// Adapted bodies: none.
#include "Obj805820.h"

void Obj805820::Function805820(DataA805820* a_arg1)
{
    if (a_arg1 != nullptr)
    {
        const auto result1 = Calleecc9730(this);
        if (result1 == 0)
        {
            Calleeccb320(Calleecca610(), this, &a_arg1->unk20, 0);
        }
    }
}
