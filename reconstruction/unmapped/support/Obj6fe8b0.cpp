// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6fe8b0 Obj6fe8b0::Function6fe8b0
// CI hash: 0x6fe8b0 ?Function6fe8b0@Obj6fe8b0@@QEAAXE@Z
// Adapted bodies: none.
#include "Obj6fe8b0.h"

void Obj6fe8b0::Function6fe8b0(std::uint8_t a_arg1)
{
    if (unk10 != nullptr)
    {
        Callee71dcf0(unk10, 5, a_arg1);
        if (a_arg1 != 0 && unk10 != nullptr)
        {
            unk10->unk160 = g_unk6fe8b0_0;
        }
    }
}
