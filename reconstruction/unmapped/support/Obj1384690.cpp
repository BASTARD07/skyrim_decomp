// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1384690 Obj1384690::Function1384690
// CI hash: 0x1384690 ?Function1384690@Obj1384690@@QEAA_NPEAUDataA1384690@@@Z
// Adapted bodies: none.
#include "Obj1384690.h"

bool Obj1384690::Function1384690(DataA1384690* a_arg1)
{
    const auto result1 = Callee1384620(this, a_arg1);
    if (result1 != 0)
    {
        const auto result2 = Callee1384620(&unk220, &a_arg1->unk220);
        if (result2 != 0 && unk440 == a_arg1->unk440 && unk442 == a_arg1->unk442 && unk444 == a_arg1->unk444)
        {
            return true;
        }
        return false;
    }
    return false;
}
