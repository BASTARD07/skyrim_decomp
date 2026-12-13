// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6b6ed0 Obj6b6ed0::Function6b6ed0
// CI hash: 0x6b6ed0 ?Function6b6ed0@Obj6b6ed0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj6b6ed0.h"

void Obj6b6ed0::Function6b6ed0()
{
    if (unkF8 != nullptr && unkF8->unk137 == 0)
    {
        const auto result1 = Callee6fe000(unkF8);
        if (result1 == 2)
        {
            const auto result2 = Callee703320(unkF8);
            if (result2 != 0)
            {
                Callee6fe650(unkF8, this);
            }
        }
    }
}
