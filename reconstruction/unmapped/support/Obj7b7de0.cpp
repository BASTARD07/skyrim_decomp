// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7b7de0 Obj7b7de0::Function7b7de0
// CI hash: 0x7b7de0 ?Function7b7de0@Obj7b7de0@@QEAAIXZ
// Adapted bodies: none.
#include "Obj7b7de0.h"

std::uint32_t Obj7b7de0::Function7b7de0()
{
    if (unk18 != nullptr)
    {
        if (unk18->unk1A == 0x2B)
        {
            return g_unk7b7de0_0;
        }
        const auto result = Callee1f3560(unk18);
        return result * unk20;
    }
    return 0;
}
