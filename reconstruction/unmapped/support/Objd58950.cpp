// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd58950 Objd58950::Functiond58950
// CI hash: 0xd58950 ?Functiond58950@Objd58950@@QEAAXXZ
// Adapted bodies: none.
#include "Objd58950.h"

void Objd58950::Functiond58950()
{
    PtrAd58950* const result1 = Calleed606c0(this);
    if (result1 != nullptr)
    {
        Calleed5b600(result1, 1);
        const auto result3 = Calleee07480(result1->unk320);
        if (result3 != 0)
        {
            Calleed5fa80(this, result3);
        }
    }
}
