// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe53a80 Obje53a80::Functione53a80
// CI hash: 0xe53a80 ?Functione53a80@Obje53a80@@QEAA_K_K@Z
// Adapted bodies: none.
#include "Obje53a80.h"

std::uint64_t Obje53a80::Functione53a80(std::uint64_t a_arg1)
{
    if (unk28 != nullptr)
    {
        const auto result1 = Calleee40870(&unk28->unk28);
        if (result1 != 0 && a_arg1 >= unk28->unk60)
        {
            const auto result2 = Calleee40870(&unk28->unk28);
            return result2 + a_arg1;
        }
        return a_arg1;
    }
    return a_arg1;
}
