// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe52c20 Obje52c20::Functione52c20
// CI hash: 0xe52c20 ?Functione52c20@Obje52c20@@QEAA_N_K0@Z
// Adapted bodies: none.
#include "Obje52c20.h"

bool Obje52c20::Functione52c20(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    if (unk20 != nullptr)
    {
        PtrAe52c20* const result = Calleed91390(unk20, a_arg1, a_arg2, 1);
        if (result != nullptr && result->unk00 == 3 && (unk88 & 0x42) == 0x42)
        {
            unk88 = unk88 & 0xFFBF;
        }
        return true;
    }
    return true;
}
