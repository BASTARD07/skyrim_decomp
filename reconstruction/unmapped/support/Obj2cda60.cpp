// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2cda60 Obj2cda60::Function2cda60
// CI hash: 0x2cda60 ?Function2cda60@Obj2cda60@@QEAAIXZ
// Adapted bodies: none.
#include "Obj2cda60.h"

std::uint32_t Obj2cda60::Function2cda60()
{
    if (unk00 != nullptr)
    {
        const auto result1 = Callee2e49c0(unk00);
        if (result1 != 0)
        {
            PtrA2cda60* const result2 = Callee2ebce0(unk00);
            if (result2 != nullptr)
            {
                PtrB2cda60* const result3 = result2->Vfunc05();
                if (result3 != nullptr)
                {
                    result3->unkF4 |= 0x4000;
                    result3->unk130 = 1.0f;
                }
            }
        }
    }
    return 1;
}
