// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd589a0 Objd589a0::Functiond589a0
// CI hash: 0xd589a0 ?Functiond589a0@Objd589a0@@QEAAXXZ
// Adapted bodies: none.
#include "Objd589a0.h"

void Objd589a0::Functiond589a0()
{
    PtrAd589a0* const result1 = Calleed606c0(this);
    if (result1 != nullptr)
    {
        Calleed5b600(result1, 1);
        const auto result3 = Calleee06e30(result1->unk320);
        if (result3 != 0)
        {
            Calleed5fa80(this, result3);
        }
    }
}
