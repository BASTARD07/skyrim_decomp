// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xffb0a0 Objffb0a0::Functionffb0a0
// CI hash: 0xffb0a0 ?Functionffb0a0@Objffb0a0@@QEAAIXZ
// Adapted bodies: none.
#include "Objffb0a0.h"

std::uint32_t Objffb0a0::Functionffb0a0()
{
    const auto result = Calleefc25d0(unk10);
    if (result != 0)
    {
        return result != 6 ? 4 : 1;
    }
    return 3;
}
