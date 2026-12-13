// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcca580 Objcca580::Functioncca580
// CI hash: 0xcca580 ?Functioncca580@Objcca580@@QEAAIPEAUDataAcca580@@_K@Z
// Adapted bodies: none.
#include "Objcca580.h"

std::uint32_t Objcca580::Functioncca580(DataAcca580* a_arg1, std::uint64_t a_arg2)
{
    if (g_unkcca580_0 != 0 && unk00 != nullptr && unk08 != nullptr)
    {
        const auto result1 = Calleecd5de0(a_arg2, unk00);
        if (result1 != 0)
        {
            PtrAcca580* const result2 = Calleeccfe00(g_unkcca580_0, unk08);
            result2->unk04 = a_arg1->unk00;
            const auto result3 = Calleeccdc90(g_unkcca580_0, result2);
            if (result3 != 1)
            {
                Calleeccff00(g_unkcca580_0, result2);
            }
            return 1;
        }
        return 1;
    }
    return 1;
}
