// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe9c120 Obje9c120::Functione9c120
// CI hash: 0xe9c120 ?Functione9c120@Obje9c120@@QEAA_NXZ
// Adapted bodies: none.
#include "Obje9c120.h"

bool Obje9c120::Functione9c120()
{
    if (unk10 != nullptr)
    {
        const auto result = unk10->Vfunc02();
        if (result != 0)
        {
            return true;
        }
        return false;
    }
    return false;
}
