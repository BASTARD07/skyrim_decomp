// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc61120 Objc61120::Functionc61120
// CI hash: 0xc61120 ?Functionc61120@Objc61120@@QEBAIXZ
// Adapted bodies: none.
#include "Objc61120.h"

std::uint32_t Objc61120::Functionc61120() const
{
    if (unk28 != 4)
    {
        if (unk28 != 0xC)
        {
            return unk28 != 0x10 ? 0 : 7;
        }
        return 6;
    }
    return 4;
}
