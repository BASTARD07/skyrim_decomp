// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbfc7d0 Objbfc7d0::Functionbfc7d0
// CI hash: 0xbfc7d0 ?Functionbfc7d0@Objbfc7d0@@QEAA_K_K@Z
// Adapted bodies: none.
#include "Objbfc7d0.h"

std::uint64_t Objbfc7d0::Functionbfc7d0(std::uint64_t a_arg1)
{
    Localbfc7d0 local;
    const auto result = Calleeab5920(&unk38, a_arg1, &local);
    return result == 0 ? local.unk00 : a_arg1;
}
