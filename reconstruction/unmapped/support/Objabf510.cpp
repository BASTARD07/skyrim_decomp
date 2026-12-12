// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xabf510 Objabf510::Functionabf510
// CI hash: 0xabf510 ?Functionabf510@Objabf510@@QEAA_K_K0@Z
// Adapted bodies: none.
#include "Objabf510.h"

std::uint64_t Objabf510::Functionabf510(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    Localabf510 local;
    local.unk00 = a_arg2;
    Calleeabf360(this, a_arg1, &local);
    return local.unk00;
}
