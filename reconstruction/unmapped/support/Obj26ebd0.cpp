// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x26ebd0 Obj26ebd0::Function26ebd0
// CI hash: 0x26ebd0 ?Function26ebd0@Obj26ebd0@@SAEI_K@Z
// Adapted bodies: none.
#include "Obj26ebd0.h"

std::uint8_t Obj26ebd0::Function26ebd0(std::uint32_t a_arg0, std::uint64_t a_arg1)
{
    if (a_arg1 != 0)
    {
        PtrA26ebd0* const result1 = Calleeeeae90(a_arg1, &g_unk26ebd0_0);
        if (result1 != nullptr && a_arg0 < result1->unk28)
        {
            PtrB26ebd0* const result2 = Calleeff13a0(result1, a_arg0);
            if (result2 != nullptr)
            {
                return (result2->unk10 >> 1) & 1;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}
