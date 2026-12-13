// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x26ec30 Obj26ec30::Function26ec30
// CI hash: 0x26ec30 ?Function26ec30@Obj26ec30@@SAEI_K@Z
// Adapted bodies: none.
#include "Obj26ec30.h"

std::uint8_t Obj26ec30::Function26ec30(std::uint32_t a_arg0, std::uint64_t a_arg1)
{
    if (a_arg1 != 0)
    {
        PtrA26ec30* const result1 = Calleeeeae90(a_arg1, &g_unk26ec30_0);
        if (result1 != nullptr && a_arg0 < result1->unk28)
        {
            PtrB26ec30* const result2 = Calleeff13a0(result1, a_arg0);
            if (result2 != nullptr)
            {
                return (result2->unk10 >> 2) & 1;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}
