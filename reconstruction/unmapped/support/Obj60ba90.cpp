// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x60ba90 Obj60ba90::Function60ba90
// CI hash: 0x60ba90 ?Function60ba90@Obj60ba90@@SA_NPEAV1@@Z
// Adapted bodies: none.
#include "Obj60ba90.h"

bool Obj60ba90::Function60ba90(Obj60ba90* a_arg0)
{
    if (a_arg0 != nullptr)
    {
        PtrA60ba90* const result1 = Callee15a97fe(a_arg0, 0x2E);
        if (result1 != nullptr && result1->unk00 != 0)
        {
            const auto result2 = g_unk60ba90_1(result1, &g_unk60ba90_0);
            if (result2 != 0)
            {
                const auto result3 = g_unk60ba90_1(result1, &g_unk60ba90_2);
                if (result3 != 0)
                {
                    const auto result4 = g_unk60ba90_1(result1, &g_unk60ba90_3);
                    if (result4 == 0)
                    {
                        return true;
                    }
                    return false;
                }
                return true;
            }
            return true;
        }
        return false;
    }
    return false;
}
