// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6fe7c0 Obj6fe7c0::Function6fe7c0
// CI hash: 0x6fe7c0 ?Function6fe7c0@Obj6fe7c0@@QEAAXE@Z
// Adapted bodies: none.
#include "Obj6fe7c0.h"

void Obj6fe7c0::Function6fe7c0(std::uint8_t a_arg1)
{
    if (unk10 != nullptr)
    {
        Callee71dcf0(unk10, 2, a_arg1);
        if (a_arg1 != 0 && unk10 != nullptr)
        {
            unk10->unk160 = g_unk6fe7c0_0;
        }
    }
}
