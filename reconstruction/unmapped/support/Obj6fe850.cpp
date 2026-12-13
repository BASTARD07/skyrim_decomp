// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6fe850 Obj6fe850::Function6fe850
// CI hash: 0x6fe850 ?Function6fe850@Obj6fe850@@QEAAXE@Z
// Adapted bodies: none.
#include "Obj6fe850.h"

void Obj6fe850::Function6fe850(std::uint8_t a_arg1)
{
    if (unk10 != nullptr)
    {
        Callee71dcf0(unk10, 4, a_arg1);
        if (a_arg1 != 0 && unk10 != nullptr)
        {
            unk10->unk160 = g_unk6fe850_0;
        }
    }
}
